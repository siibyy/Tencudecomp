// Tenchu Wrath of Heaven PS2 - FUN_002DE0C0 size 64
int FUN_002DE0C0(){
  // 0x002de0c0: lw $v1, 16($a0)
  // 0x002de0c4: lw $v0, 0($a0)
  // 0x002de0c8: subu $t0, $v1, $v0
  // 0x002de0cc: lw $a1, 20($a0)
  // 0x002de0d0: lw $v0, 4($a0)
  // 0x002de0d4: subu $a3, $a1, $v0
  // 0x002de0d8: lw $v0, 32($a0)
  // 0x002de0dc: subu $a2, $v0, $v1
  // 0x002de0e0: lw $v0, 36($a0)
  // 0x002de0e4: subu $v0, $v0, $a1
  // 0x002de0e8: mult $t0, $v0
  // 0x002de0ec: MMI PS2 0x70e61018
  // 0x002de0f0: subu $v0, $v1, $v0
  // 0x002de0f4: jr $ra
  // 0x002de0f8: nop
  // 0x002de0fc: nop
}
