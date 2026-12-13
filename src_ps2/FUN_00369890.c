// Tenchu Wrath of Heaven PS2 - FUN_00369890 size 64
int FUN_00369890(){
  // 0x00369890: addiu $sp, $sp, -32
  // 0x00369894: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00369898: VU/COP2 0x7fb00000
  // 0x0036989c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003698a0: jal 0x00151610
  // 0x003698a4: nop
  // 0x003698a8: andi $v1, $v0, 0x0001
  // 0x003698ac: ori $a0, $zero, 0x8001
  // 0x003698b0: addiu $v0, $zero, 8193
  // 0x003698b4: movz $a0, $v0, $v1 // pindah kalau nol
  // 0x003698b8: sw $a0, 1288($s0)
  // 0x003698bc: addiu $v0, $zero, 1
  // 0x003698c0: sh $v0, 758($s0)
  // 0x003698c4: addiu $v0, $zero, 41
  // 0x003698c8: sh $v0, 1272($s0)
  // 0x003698cc: addiu $v0, $zero, 30
}
