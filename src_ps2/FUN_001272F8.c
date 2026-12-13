// Tenchu Wrath of Heaven PS2 - FUN_001272F8 size 64
int FUN_001272F8(){
  // 0x001272f8: lw $v1, 0($a0)
  // 0x001272fc: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00127300: lw $t0, 4($a0)
  // 0x00127304: sltiu $v0, $v1, 2
  // 0x00127308: beq $v0, $zero, -> 0x00127324
  // 0x0012730c: ld $a1, 16($a0) // PS2 64-bit Load Doubleword
  // 0x00127310: ori $v0, $zero, 0x8000
