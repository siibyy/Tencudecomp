// Tenchu Wrath of Heaven PS2 - FUN_0011D898 size 64
int FUN_0011D898(){
  // 0x0011d898: addiu $sp, $sp, -32
  // 0x0011d89c: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x0011d8a0: unknown op=0x00 raw=0x0002283f
  // 0x0011d8a4: lui $v1, 0x7fff
  // 0x0011d8a8: ori $v1, $v1, 0xffff
  // 0x0011d8ac: lui $v0, 0x3fe9
  // 0x0011d8b0: unknown op=0x00 raw=0x00a32824
  // 0x0011d8b4: ori $v0, $v0, 0x21fb
  // 0x0011d8b8: unknown op=0x00 raw=0x0045102a
  // 0x0011d8bc: bne $v0, $zero, -> 0x0011d8d8
  // 0x0011d8c0: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011d8c4: jal 0x0011bd10
  // 0x0011d8c8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0011d8cc: beq $zero, $zero, -> 0x0011d998
  // 0x0011d8d0: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0011d8d4: nop
}
