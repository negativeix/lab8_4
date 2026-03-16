#ifndef ENCODE_H
#define ENCODE_H

unsigned int encode_r(int opcode,int funct3,int funct7,int rd,int rs1,int rs2);

unsigned int encode_i(int opcode,int funct3,int rd,int rs1,int imm);

unsigned int encode_s(int opcode,int funct3,int rs1,int rs2,int imm);

unsigned int encode_b(int opcode,int funct3,int rs1,int rs2,int imm);

unsigned int encode_j(int opcode,int rd,int imm);

#endif