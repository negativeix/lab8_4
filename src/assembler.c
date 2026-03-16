#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "assembler.h"
#include "parser.h"
#include "symbols.h"
#include "registers.h"
#include "instr_table.h"
#include "encode.h"

void assemble_file(const char *filename)
{
    FILE *f = fopen(filename, "r");

    if (!f)
    {
        printf("cannot open file\n");
        return;
    }

    char line[256];
    int pc = 0;

    symbols_init();

    /*
    PASS 1
    collect labels
    */

    while (fgets(line, sizeof(line), f))
    {
        ParsedLine p = parse_line(line);

        if (p.label)
        {
            symbols_add(p.label, pc);
        }

        if (p.mnemonic)
        {
            pc += 4;
        }
    }

    /*
    PASS 2
    generate machine code
    */

    rewind(f);
    pc = 0;

    while (fgets(line, sizeof(line), f))
    {
        ParsedLine p = parse_line(line);

        if (!p.mnemonic)
            continue;

        Instruction *inst = find_instruction(p.mnemonic);

        if (!inst)
        {
            printf("unknown instruction %s\n", p.mnemonic);
            continue;
        }

        int code = 0;

        /*
        R TYPE
        add rd rs1 rs2
        */

        if (inst->format == FMT_R)
        {
            int rd = reg_number(p.operands[0]);
            int rs1 = reg_number(p.operands[1]);
            int rs2 = reg_number(p.operands[2]);

            code = encode_r(
                inst->opcode,
                inst->funct3,
                inst->funct7,
                rd,
                rs1,
                rs2);
        }

        /*
        I TYPE
        addi rd rs1 imm
        */

        else if (inst->format == FMT_I)
        {
            int rd = reg_number(p.operands[0]);
            int rs1 = reg_number(p.operands[1]);
            int imm = atoi(p.operands[2]);

            code = encode_i(
                inst->opcode,
                inst->funct3,
                rd,
                rs1,
                imm);
        }

        /*
        S TYPE
        sw rs2 offset rs1
        */

        else if (inst->format == FMT_S)
        {
            int rs2 = reg_number(p.operands[0]);
            int imm = atoi(p.operands[1]);
            int rs1 = reg_number(p.operands[2]);

            code = encode_s(
                inst->opcode,
                inst->funct3,
                rs1,
                rs2,
                imm);
        }

        /*
        B TYPE
        beq rs1 rs2 label
        */

        else if (inst->format == FMT_B)
        {
            int rs1 = reg_number(p.operands[0]);
            int rs2 = reg_number(p.operands[1]);

            int target = symbols_find(p.operands[2]);

            int offset = target - pc;

            code = encode_b(
                inst->opcode,
                inst->funct3,
                rs1,
                rs2,
                offset);
        }

        /*
        J TYPE
        jal rd label
        */

        else if (inst->format == FMT_J)
        {
            int rd = reg_number(p.operands[0]);

            int target = symbols_find(p.operands[1]);

            int offset = target - pc;

            code = encode_j(
                inst->opcode,
                rd,
                offset);
        }

        printf("%08x\n", code);

        pc += 4;
    }

    fclose(f);
}