// Tenchu Wrath of Heaven PS2 - FUN_00201EB0 size 64
int FUN_00201EB0(){
  // 0x00201eb0: addiu $sp, $sp, -32
  // 0x00201eb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00201eb8: VU/COP2 0x7fb00000
  // 0x00201ebc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00201ec0: jal 0x00201d40
  // 0x00201ec4: nop
  // 0x00201ec8: beq $v0, $zero, -> 0x00201ed4
  // 0x00201ecc: nop
  // 0x00201ed0: addiu $s0, $zero, 1
  // 0x00201ed4: daddu $v0, $s0, $zero // 64-bit PS2
  // 0x00201ed8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00201edc: lq $s0, 0($sp) // PS2 128-bit
  // 0x00201ee0: addiu $sp, $sp, 32
  // 0x00201ee4: jr $ra
  // 0x00201ee8: nop
  // 0x00201eec: nop
}
