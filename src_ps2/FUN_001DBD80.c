// Tenchu Wrath of Heaven PS2 - FUN_001DBD80 size 64
int FUN_001DBD80(){
  // 0x001dbd80: addiu $sp, $sp, -368
  // 0x001dbd84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001dbd88: VU/COP2 0x7fb20020
  // 0x001dbd8c: VU/COP2 0x7fb10010
  // 0x001dbd90: VU/COP2 0x7fb00000
  // 0x001dbd94: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001dbd98: lw $v1, -28608($gp)
  // 0x001dbd9c: addiu $v1, $v1, 112
  // 0x001dbda0: unknown op=0x36 raw=0xd8640000
  // 0x001dbda4: unknown op=0x36 raw=0xd8650010
  // 0x001dbda8: unknown op=0x36 raw=0xd8660020
  // 0x001dbdac: unknown op=0x36 raw=0xd8670030
  // 0x001dbdb0: addiu $v1, $zero, 320
  // 0x001dbdb4: sw $v1, 208($sp)
  // 0x001dbdb8: addiu $v1, $zero, 776
  // 0x001dbdbc: unknown op=0x29 raw=0xa7a300c6
}
