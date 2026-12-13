// Tenchu Wrath of Heaven PS2 - FUN_002AB430 size 64
int FUN_002AB430(){
  // 0x002ab430: lb $a1, 839($a0)
  // 0x002ab434: bgtz $a1, -> 0x002ab490 // if >0
  // 0x002ab438: nop
  // 0x002ab43c: lw $v1, 824($a0)
  // 0x002ab440: andi $v1, $v1, 0x0020
  // 0x002ab444: beq $v1, $zero, -> 0x002ab4f0
  // 0x002ab448: nop
  // 0x002ab44c: lw $v1, -28756($gp)
  // 0x002ab450: lui $a3, 0x0800
  // 0x002ab454: and $a2, $v1, $a3
  // 0x002ab458: addiu $a1, $zero, 5
  // 0x002ab45c: addiu $v1, $zero, 6
  // 0x002ab460: movz $a1, $v1, $a2 // pindah kalau nol
  // 0x002ab464: sb $a1, 838($a0)
  // 0x002ab468: lw $v1, -28756($gp)
  // 0x002ab46c: and $a2, $v1, $a3
}
