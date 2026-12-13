// Tenchu Wrath of Heaven PS2 - FUN_0028A330 size 64
int FUN_0028A330(){
  // 0x0028a330: addiu $sp, $sp, -80
  // 0x0028a334: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0028a338: VU/COP2 0x7fb30030
  // 0x0028a33c: VU/COP2 0x7fb20020
  // 0x0028a340: VU/COP2 0x7fb10010
  // 0x0028a344: VU/COP2 0x7fb00000
  // 0x0028a348: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0028a34c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0028a350: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0028a354: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x0028a358: bne $s2, $zero, -> 0x0028a36c
  // 0x0028a35c: nop
  // 0x0028a360: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0028a364: beq $zero, $zero, -> 0x0028a408
  // 0x0028a368: nop
  // 0x0028a36c: unknown op=0x21 raw=0x86440084
}
