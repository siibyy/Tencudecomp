// Tenchu Wrath of Heaven PS2 - FUN_0029ADA0 size 64
int FUN_0029ADA0(){
  // 0x0029ada0: lw $a1, -28756($gp)
  // 0x0029ada4: lui $v1, 0x0800
  // 0x0029ada8: and $a2, $a1, $v1
  // 0x0029adac: addiu $a1, $zero, 150
  // 0x0029adb0: addiu $v1, $zero, 180
  // 0x0029adb4: movz $a1, $v1, $a2 // pindah kalau nol
  // 0x0029adb8: lh $v1, 698($a0)
  // 0x0029adbc: addiu $v1, $v1, 1
  // 0x0029adc0: sh $v1, 698($a0)
