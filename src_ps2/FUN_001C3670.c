// Tenchu Wrath of Heaven PS2 - FUN_001C3670 size 64
int FUN_001C3670(){
  // 0x001c3670: addiu $sp, $sp, -384
  // 0x001c3674: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001c3678: VU/COP2 0x7fb30030
  // 0x001c367c: VU/COP2 0x7fb20020
  // 0x001c3680: VU/COP2 0x7fb10010
  // 0x001c3684: VU/COP2 0x7fb00000
  // 0x001c3688: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001c368c: lw $v1, -28608($gp)
  // 0x001c3690: addiu $v1, $v1, 112
  // 0x001c3694: unknown op=0x36 raw=0xd8640000
  // 0x001c3698: unknown op=0x36 raw=0xd8650010
  // 0x001c369c: unknown op=0x36 raw=0xd8660020
  // 0x001c36a0: unknown op=0x36 raw=0xd8670030
  // 0x001c36a4: addiu $v1, $zero, 320
  // 0x001c36a8: sw $v1, 224($sp)
  // 0x001c36ac: addiu $v1, $zero, 1032
}
