// Tenchu Wrath of Heaven PS2 - FUN_002097D0 size 64
int FUN_002097D0(){
  // 0x002097d0: addiu $sp, $sp, -64
  // 0x002097d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002097d8: VU/COP2 0x7fb20020
  // 0x002097dc: VU/COP2 0x7fb10010
  // 0x002097e0: VU/COP2 0x7fb00000
  // 0x002097e4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002097e8: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x002097ec: lui $at, 0x0059
  // 0x002097f0: unknown op=0x21 raw=0x8426eb20
  // 0x002097f4: unknown op=0x0a raw=0x28c20080
  // 0x002097f8: bne $v0, $zero, -> 0x0020980c
  // 0x002097fc: nop
  // 0x00209800: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00209804: beq $zero, $zero, -> 0x00209cb4
  // 0x00209808: nop
  // 0x0020980c: lui $a0, 0x0164
}
