start:
addi x1 x0 0
addi x2 x0 100
addi x3 x0 1
addi x4 x0 4
addi x5 x0 0

loop1:
add x1 x1 x3
sw x1 0 x4
lw x6 0 x4
add x7 x6 x3
sub x8 x7 x1
xor x9 x8 x7
or x10 x9 x8
and x11 x10 x9

addi x4 x4 4
addi x2 x2 -1
bne x2 x0 loop1

addi x12 x0 50
addi x13 x0 2

loop2:
add x14 x12 x13
sub x15 x14 x13
xor x16 x15 x14
or x17 x16 x15
and x18 x17 x16

sw x14 0 x4
lw x19 0 x4

addi x4 x4 4
addi x12 x12 -1
bne x12 x0 loop2

addi x20 x0 20
addi x21 x0 1

loop3:
add x22 x20 x21
sub x23 x22 x21
xor x24 x23 x22
or x25 x24 x23
and x26 x25 x24

sw x22 0 x4
lw x27 0 x4

addi x4 x4 4
addi x20 x20 -1
bne x20 x0 loop3

addi x28 x0 30
addi x29 x0 1

loop4:
add x30 x28 x29
sub x31 x30 x29
xor x5 x31 x30
or x6 x5 x31
and x7 x6 x5

sw x30 0 x4
lw x8 0 x4

addi x4 x4 4
addi x28 x28 -1
bne x28 x0 loop4

addi x9 x0 10

loop5:
add x10 x9 x3
sub x11 x10 x3
xor x12 x11 x10
or x13 x12 x11
and x14 x13 x12

sw x10 0 x4
lw x15 0 x4

addi x4 x4 4
addi x9 x9 -1
bne x9 x0 loop5

jal x0 end

end:
add x1 x1 x2
add x2 x2 x3
add x3 x3 x4
add x4 x4 x5
add x5 x5 x6
add x6 x6 x7
add x7 x7 x8
add x8 x8 x9
add x9 x9 x10
add x10 x10 x11
add x11 x11 x12
add x12 x12 x13
add x13 x13 x14
add x14 x14 x15
add x15 x15 x16
add x16 x16 x17
add x17 x17 x18
add x18 x18 x19
add x19 x19 x20
add x20 x20 x21
add x21 x21 x22
add x22 x22 x23
add x23 x23 x24
add x24 x24 x25
add x25 x25 x26
add x26 x26 x27
add x27 x27 x28
add x28 x28 x29
add x29 x29 x30
add x30 x30 x31