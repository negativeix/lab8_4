start:
addi x1 x0 5
addi x2 x0 10
addi x3 x0 0

loop:
add x3 x3 x1
sub x4 x2 x1
and x5 x3 x4
or x6 x5 x1
xor x7 x6 x3

sw x3 0 x1
lw x8 0 x1

addi x1 x1 1
addi x2 x2 -1

beq x1 x2 end
jal x0 loop

end:
add x9 x3 x2
add x10 x9 x1