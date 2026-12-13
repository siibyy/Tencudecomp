// Tenchu Wrath of Heaven PS2 - FUN_0017D690 size 64
int FUN_0017D690(){
  // 0x0017d690: beq $a2, $zero, -> 0x0017d6bc
  // 0x0017d694: nop
  // 0x0017d698: unknown op=0x00 raw=0x00051bfc
  // 0x0017d69c: lui $v0, 0x1000
  // 0x0017d6a0: ori $v0, $v0, 0x4000
  // 0x0017d6a4: unknown op=0x00 raw=0x0002103c
  // 0x0017d6a8: or $v0, $v1, $v0
  // 0x0017d6ac: or $v0, $v0, $a3
  // 0x0017d6b0: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x0017d6b4: beq $zero, $zero, -> 0x0017d6cc
  // 0x0017d6b8: nop
  // 0x0017d6bc: lui $v0, 0x1000
  // 0x0017d6c0: unknown op=0x00 raw=0x0002103c
  // 0x0017d6c4: or $v0, $a3, $v0
  // 0x0017d6c8: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x0017d6cc: addiu $v0, $zero, 14
}
