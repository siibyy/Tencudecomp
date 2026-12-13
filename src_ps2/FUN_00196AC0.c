// Tenchu Wrath of Heaven PS2 - FUN_00196AC0 size 64
int FUN_00196AC0(){
  // 0x00196ac0: addiu $sp, $sp, -32
  // 0x00196ac4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00196ac8: VU/COP2 0x7fb00000
  // 0x00196acc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00196ad0: lui $a0, 0x0019
  // 0x00196ad4: addiu $a0, $a0, 27440
  // 0x00196ad8: addiu $a1, $zero, 23001
  // 0x00196adc: addiu $a2, $zero, 44
  // 0x00196ae0: lui $a3, 0x0047
  // 0x00196ae4: addiu $a3, $a3, -3304
  // 0x00196ae8: jal 0x002e37c0
  // 0x00196aec: nop
  // 0x00196af0: beq $v0, $zero, -> 0x00196b14
  // 0x00196af4: nop
  // 0x00196af8: lui $v1, 0x0019
  // 0x00196afc: addiu $v1, $v1, 27712
}
