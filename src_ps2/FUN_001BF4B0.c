// Tenchu Wrath of Heaven PS2 - FUN_001BF4B0 size 64
int FUN_001BF4B0(){
  // 0x001bf4b0: addiu $sp, $sp, -48
  // 0x001bf4b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001bf4b8: VU/COP2 0x7fb00000
  // 0x001bf4bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001bf4c0: lui $v0, 0x45dc
  // 0x001bf4c4: ori $v0, $v0, 0x5000
  // 0x001bf4c8: sw $v0, 32($sp)
  // 0x001bf4cc: lui $v0, 0xc45e
  // 0x001bf4d0: ori $v0, $v0, 0x4000
  // 0x001bf4d4: sw $v0, 36($sp)
  // 0x001bf4d8: lui $v0, 0xc6ba
  // 0x001bf4dc: ori $v0, $v0, 0x5400
  // 0x001bf4e0: sw $v0, 40($sp)
  // 0x001bf4e4: lui $v0, 0x3f80
  // 0x001bf4e8: sw $v0, 44($sp)
  // 0x001bf4ec: lw $a0, -28576($gp)
}
