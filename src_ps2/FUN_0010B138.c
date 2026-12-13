// Tenchu Wrath of Heaven PS2 - FUN_0010B138 size 64
int FUN_0010B138(){
  // 0x0010b138: jr $ra
  // 0x0010b13c: addiu $v0, $zero, 1
  // 0x0010b140: addiu $v1, $a2, 19
  // 0x0010b144: addiu $v0, $zero, -1
  // 0x0010b148: addiu $a2, $a2, 34
  // 0x0010b14c: slt $v0, $v0, $v1 // 1 kalau rs < rt
  // 0x0010b150: movn $a2, $v1, $v0 // pindah kalau tidak nol
  // 0x0010b154: lw $a0, 64($a0)
