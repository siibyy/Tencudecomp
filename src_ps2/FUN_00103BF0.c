// Tenchu Wrath of Heaven PS2 - FUN_00103BF0 size 64
int FUN_00103BF0(){
  // 0x00103bf0: daddu $t1, $a0, $zero // 64-bit PS2
  // 0x00103bf4: addiu $a1, $zero, 2
  // 0x00103bf8: lw $t0, 12($t1)
  // 0x00103bfc: lw $t2, 0($t1)
  // 0x00103c00: ld $a3, 0($t0) // PS2 64-bit Load Doubleword
  // 0x00103c04: subu $v0, $t2, $t0
