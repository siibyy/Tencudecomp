// Tenchu Wrath of Heaven PS2 - FUN_002E98E0 size 64
int FUN_002E98E0(){
  // 0x002e98e0: addiu $sp, $sp, -32
  // 0x002e98e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e98e8: VU/COP2 0x7fb00000
  // 0x002e98ec: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002e98f0: sw $zero, 4($a2)
  // 0x002e98f4: unknown op=0x25 raw=0x94c300a4
  // 0x002e98f8: addiu $v0, $zero, 24
  // 0x002e98fc: beq $v1, $v0, -> 0x002e9910
  // 0x002e9900: nop
  // 0x002e9904: addiu $v0, $zero, 14
  // 0x002e9908: bne $v1, $v0, -> 0x002e9950
  // 0x002e990c: nop
  // 0x002e9910: lui $v1, 0x002f
  // 0x002e9914: addiu $v1, $v1, -26512
  // 0x002e9918: lw $v0, 592($s0)
  // 0x002e991c: sw $v1, 0($v0)
}
