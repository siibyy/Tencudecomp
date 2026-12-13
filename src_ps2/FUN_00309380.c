// Tenchu Wrath of Heaven PS2 - FUN_00309380 size 64
int FUN_00309380(){
  // 0x00309380: addiu $sp, $sp, -64
  // 0x00309384: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00309388: VU/COP2 0x7fb20020
  // 0x0030938c: VU/COP2 0x7fb10010
  // 0x00309390: VU/COP2 0x7fb00000
  // 0x00309394: unknown op=0x21 raw=0x87839004
  // 0x00309398: unknown op=0x0a raw=0x2861000a
  // 0x0030939c: beq $at, $zero, -> 0x003093b0
  // 0x003093a0: nop
  // 0x003093a4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x003093a8: beq $zero, $zero, -> 0x00309428
  // 0x003093ac: nop
  // 0x003093b0: unknown op=0x0a raw=0x28610010
  // 0x003093b4: beq $at, $zero, -> 0x003093c8
  // 0x003093b8: nop
  // 0x003093bc: addiu $s1, $zero, 1
}
