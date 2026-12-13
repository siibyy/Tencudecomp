// Tenchu Wrath of Heaven PS2 - FUN_00324EF0 size 64
int FUN_00324EF0(){
  // 0x00324ef0: addiu $sp, $sp, -32
  // 0x00324ef4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00324ef8: VU/COP2 0x7fb00000
  // 0x00324efc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00324f00: lui $a0, 0x0032
  // 0x00324f04: addiu $a0, $a0, 20384
  // 0x00324f08: addiu $a1, $zero, 23000
  // 0x00324f0c: addiu $a2, $zero, 1824
  // 0x00324f10: lui $a3, 0x0047
  // 0x00324f14: addiu $a3, $a3, 28408
  // 0x00324f18: jal 0x002e37c0
  // 0x00324f1c: nop
  // 0x00324f20: beq $v0, $zero, -> 0x00324f84
  // 0x00324f24: nop
  // 0x00324f28: lui $v1, 0x0032
  // 0x00324f2c: addiu $v1, $v1, 21520
}
