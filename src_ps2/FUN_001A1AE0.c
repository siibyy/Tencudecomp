// Tenchu Wrath of Heaven PS2 - FUN_001A1AE0 size 64
int FUN_001A1AE0(){
  // 0x001a1ae0: addiu $sp, $sp, -256
  // 0x001a1ae4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001a1ae8: VU/COP2 0x7fb30030
  // 0x001a1aec: VU/COP2 0x7fb20020
  // 0x001a1af0: VU/COP2 0x7fb10010
  // 0x001a1af4: VU/COP2 0x7fb00000
  // 0x001a1af8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001a1afc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001a1b00: lw $v1, -28608($gp)
  // 0x001a1b04: addiu $v1, $v1, 112
  // 0x001a1b08: unknown op=0x36 raw=0xd8640000
  // 0x001a1b0c: unknown op=0x36 raw=0xd8650010
  // 0x001a1b10: unknown op=0x36 raw=0xd8660020
  // 0x001a1b14: unknown op=0x36 raw=0xd8670030
  // 0x001a1b18: addiu $v1, $zero, 328
  // 0x001a1b1c: sw $v1, 224($sp)
}
