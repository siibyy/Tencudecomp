// Tenchu Wrath of Heaven PS2 - FUN_00121CD8 size 64
int FUN_00121CD8(){
  // 0x00121cd8: sltiu $v0, $a2, 8
  // 0x00121cdc: bne $v0, $zero, -> 0x00121d58
  // 0x00121ce0: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x00121ce4: andi $v0, $a0, 0x000f
  // 0x00121ce8: bne $v0, $zero, -> 0x00121d58
  // 0x00121cec: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x00121cf0: andi $t1, $a1, 0x00ff
  // 0x00121cf4: sltiu $t2, $a2, 32
  // 0x00121cf8: daddu $t0, $t1, $zero // 64-bit PS2
