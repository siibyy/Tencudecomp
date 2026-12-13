// Tenchu Wrath of Heaven PS2 - FUN_00347BD0 size 64
int FUN_00347BD0(){
  // 0x00347bd0: addiu $sp, $sp, -192
  // 0x00347bd4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00347bd8: VU/COP2 0x7fb20020
  // 0x00347bdc: VU/COP2 0x7fb10010
  // 0x00347be0: VU/COP2 0x7fb00000
  // 0x00347be4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00347be8: lw $v1, -28608($gp)
  // 0x00347bec: addiu $v1, $v1, 112
  // 0x00347bf0: unknown op=0x36 raw=0xd8640000
  // 0x00347bf4: unknown op=0x36 raw=0xd8650010
  // 0x00347bf8: unknown op=0x36 raw=0xd8660020
  // 0x00347bfc: unknown op=0x36 raw=0xd8670030
  // 0x00347c00: addiu $v1, $zero, 72
  // 0x00347c04: sw $v1, 104($sp)
  // 0x00347c08: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00347c0c: beq $zero, $zero, -> 0x00347cfc
}
