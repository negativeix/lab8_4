#include "encode.h"

unsigned int encode_r(int opcode,int funct3,int funct7,int rd,int rs1,int rs2)
{
    unsigned int inst = 0;

    inst |= (funct7 & 0x7F) << 25;
    inst |= (rs2 & 0x1F) << 20;
    inst |= (rs1 & 0x1F) << 15;
    inst |= (funct3 & 0x7) << 12;
    inst |= (rd & 0x1F) << 7;
    inst |= opcode & 0x7F;

    return inst;
}

unsigned int encode_i(int opcode,int funct3,int rd,int rs1,int imm)
{
    unsigned int inst = 0;

    inst |= (imm & 0xFFF) << 20;
    inst |= (rs1 & 0x1F) << 15;
    inst |= (funct3 & 0x7) << 12;
    inst |= (rd & 0x1F) << 7;
    inst |= opcode & 0x7F;

    return inst;
}

unsigned int encode_s(int opcode,int funct3,int rs1,int rs2,int imm)
{
    unsigned int inst = 0;

    int imm11_5 = (imm >> 5) & 0x7F;
    int imm4_0 = imm & 0x1F;

    inst |= imm11_5 << 25;
    inst |= (rs2 & 0x1F) << 20;
    inst |= (rs1 & 0x1F) << 15;
    inst |= (funct3 & 0x7) << 12;
    inst |= imm4_0 << 7;
    inst |= opcode & 0x7F;

    return inst;
}

unsigned int encode_b(int opcode,int funct3,int rs1,int rs2,int imm)
{
    unsigned int inst = 0;

    int imm12 = (imm >> 12) & 1;
    int imm10_5 = (imm >> 5) & 0x3F;
    int imm4_1 = (imm >> 1) & 0xF;
    int imm11 = (imm >> 11) & 1;

    inst |= imm12 << 31;
    inst |= imm10_5 << 25;
    inst |= (rs2 & 0x1F) << 20;
    inst |= (rs1 & 0x1F) << 15;
    inst |= (funct3 & 0x7) << 12;
    inst |= imm4_1 << 8;
    inst |= imm11 << 7;
    inst |= opcode & 0x7F;

    return inst;
}

unsigned int encode_j(int opcode,int rd,int imm)
{
    unsigned int inst = 0;

    int imm20 = (imm >> 20) & 1;
    int imm10_1 = (imm >> 1) & 0x3FF;
    int imm11 = (imm >> 11) & 1;
    int imm19_12 = (imm >> 12) & 0xFF;

    inst |= imm20 << 31;
    inst |= imm19_12 << 12;
    inst |= imm11 << 20;
    inst |= imm10_1 << 21;
    inst |= (rd & 0x1F) << 7;
    inst |= opcode & 0x7F;

    return inst;
}