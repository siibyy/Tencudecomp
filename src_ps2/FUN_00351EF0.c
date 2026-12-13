// Tenchu Wrath of Heaven PS2 - FUN_00351EF0 size 64
int FUN_00351EF0(){
  // 0x00351ef0: addiu $sp, $sp, -32
  // 0x00351ef4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00351ef8: VU/COP2 0x7fb00000
  // 0x00351efc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00351f00: lw $v0, -28456($gp)
  // 0x00351f04: andi $v0, $v0, 0x0001
  // 0x00351f08: beq $v0, $zero, -> 0x00351f60
  // 0x00351f0c: nop
  // 0x00351f10: lw $a0, 32($s0)
  // 0x00351f14: jal 0x002e5390
  // 0x00351f18: nop
  // 0x00351f1c: lw $a0, 36($s0)
  // 0x00351f20: jal 0x002e5390
  // 0x00351f24: nop
  // 0x00351f28: lw $a0, 40($s0)
  // 0x00351f2c: jal 0x002e5390
}
