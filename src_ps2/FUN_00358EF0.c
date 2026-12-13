// Tenchu Wrath of Heaven PS2 - FUN_00358EF0 size 64
int FUN_00358EF0(){
  // 0x00358ef0: addiu $sp, $sp, -32
  // 0x00358ef4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00358ef8: VU/COP2 0x7fb00000
  // 0x00358efc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00358f00: lw $v1, -28456($gp)
  // 0x00358f04: andi $v1, $v1, 0x0001
  // 0x00358f08: beq $v1, $zero, -> 0x00358f20
  // 0x00358f0c: nop
  // 0x00358f10: jal 0x002e3880
  // 0x00358f14: nop
  // 0x00358f18: beq $zero, $zero, -> 0x0035904c
  // 0x00358f1c: nop
  // 0x00358f20: lui $at, 0x0050
  // 0x00358f24: lw $v1, 3692($at)
  // 0x00358f28: andi $v1, $v1, 0x0001
  // 0x00358f2c: bne $v1, $zero, -> 0x0035904c
}
