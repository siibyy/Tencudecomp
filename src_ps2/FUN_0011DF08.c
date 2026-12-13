// Tenchu Wrath of Heaven PS2 - FUN_0011DF08 size 64
int FUN_0011DF08(){
  // 0x0011df08: addiu $sp, $sp, -48
  // 0x0011df0c: COP1 FPU 0x44026000 // hitung 3D
  // 0x0011df10: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011df14: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x0011df18: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011df1c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011df20: lui $v1, 0x7fff
  // 0x0011df24: ori $v1, $v1, 0xffff
  // 0x0011df28: lui $v0, 0x507f
  // 0x0011df2c: and $s0, $s1, $v1
  // 0x0011df30: ori $v0, $v0, 0xffff
  // 0x0011df34: slt $v0, $v0, $s0 // 1 kalau rs < rt
  // 0x0011df38: beq $v0, $zero, -> 0x0011df8c
  // 0x0011df3c: lui $v0, 0x7f80
  // 0x0011df40: slt $v0, $v0, $s0 // 1 kalau rs < rt
  // 0x0011df44: beq $v0, $zero, -> 0x0011df58
}
