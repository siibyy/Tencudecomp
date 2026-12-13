// Tenchu Wrath of Heaven PS2 - FUN_0011CDF8 size 64
int FUN_0011CDF8(){
  // 0x0011cdf8: addiu $t4, $a2, -3
  // 0x0011cdfc: addiu $t3, $zero, -1
  // 0x0011ce00: addiu $sp, $sp, -528
  // 0x0011ce04: addiu $v0, $a2, 4
  // 0x0011ce08: slt $t2, $t3, $t4 // 1 kalau rs < rt
  // 0x0011ce0c: sd $s6, 448($sp) // PS2 64-bit Store Doubleword
  // 0x0011ce10: movn $v0, $t4, $t2 // pindah kalau tidak nol
  // 0x0011ce14: sw $t0, 324($sp)
