// Tenchu Wrath of Heaven PS2 - FUN_00223CC0 size 64
int FUN_00223CC0(){
  // 0x00223cc0: sw $zero, -28992($gp)
  // 0x00223cc4: jr $ra
  // 0x00223cc8: nop
  // 0x00223ccc: nop
  // 0x00223cd0: addiu $sp, $sp, -96
  // 0x00223cd4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00223cd8: VU/COP2 0x7fb40040
  // 0x00223cdc: VU/COP2 0x7fb30030
  // 0x00223ce0: VU/COP2 0x7fb20020
  // 0x00223ce4: VU/COP2 0x7fb10010
  // 0x00223ce8: VU/COP2 0x7fb00000
  // 0x00223cec: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00223cf0: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00223cf4: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00223cf8: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x00223cfc: lw $v0, -28992($gp)
}
