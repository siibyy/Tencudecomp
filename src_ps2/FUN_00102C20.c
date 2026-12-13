// Tenchu Wrath of Heaven PS2 - FUN_00102C20 size 64
int FUN_00102C20(){
  // 0x00102c20: COP2 VU 0x4843e800 // Vector Unit PS2
  // 0x00102c24: andi $v0, $v1, 0x0200
  // 0x00102c28: beq $v0, $zero, -> 0x00102c38
  // 0x00102c2c: andi $v0, $v1, 0x0400
  // 0x00102c30: beq $zero, $zero, -> 0x00102c60
  // 0x00102c34: addiu $v1, $zero, 1
  // 0x00102c38: beq $v0, $zero, -> 0x00102c48
  // 0x00102c3c: andi $v0, $v1, 0x0800
  // 0x00102c40: beq $zero, $zero, -> 0x00102c60
  // 0x00102c44: addiu $v1, $zero, 2
  // 0x00102c48: beq $v0, $zero, -> 0x00102c58
  // 0x00102c4c: andi $v0, $v1, 0x0100
  // 0x00102c50: beq $zero, $zero, -> 0x00102c60
  // 0x00102c54: addiu $v1, $zero, 3
  // 0x00102c58: addiu $v1, $zero, 4
  // 0x00102c5c: movz $v1, $zero, $v0 // pindah kalau nol
}
