start:
addi x1 x0 0
addi x2 x0 50
addi x3 x0 1
addi x4 x0 4
addi x5 x0 0

loop:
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
bne x2 x0 loop

add x12 x1 x3
add x13 x12 x3
add x14 x13 x3
add x15 x14 x3
add x16 x15 x3
add x17 x16 x3
add x18 x17 x3
add x19 x18 x3
add x20 x19 x3
add x21 x20 x3

sub x22 x21 x1
sub x23 x22 x1
sub x24 x23 x1
sub x25 x24 x1
sub x26 x25 x1

xor x27 x26 x21
xor x28 x27 x22
xor x29 x28 x23

or x30 x29 x24
or x31 x30 x25

and x5 x31 x26
and x6 x5 x27
and x7 x6 x28

jal x0 end

end:
add x8 x7 x6
add x9 x8 x5
add x10 x9 x4
add x11 x10 x3
add x12 x11 x2
add x13 x12 x1