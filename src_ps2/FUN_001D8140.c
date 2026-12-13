// Tenchu Wrath of Heaven PS2 - FUN_001D8140 size 64
int FUN_001D8140(){
  // 0x001d8140: addiu $sp, $sp, -256
  // 0x001d8144: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001d8148: VU/COP2 0x7fb30030
  // 0x001d814c: VU/COP2 0x7fb20020
  // 0x001d8150: VU/COP2 0x7fb10010
  // 0x001d8154: VU/COP2 0x7fb00000
  // 0x001d8158: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001d815c: lw $v1, -28608($gp)
  // 0x001d8160: addiu $v1, $v1, 112
  // 0x001d8164: unknown op=0x36 raw=0xd8640000
  // 0x001d8168: unknown op=0x36 raw=0xd8650010
  // 0x001d816c: unknown op=0x36 raw=0xd8660020
  // 0x001d8170: unknown op=0x36 raw=0xd8670030
  // 0x001d8174: addiu $v1, $zero, 320
  // 0x001d8178: sw $v1, 224($sp)
  // 0x001d817c: lui $v1, 0x1abc
}
