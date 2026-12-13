// Tenchu Wrath of Heaven PS2 - FUN_0015AAE0 size 64
int FUN_0015AAE0(){
  // 0x0015aae0: addiu $sp, $sp, -48
  // 0x0015aae4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0015aae8: VU/COP2 0x7fb10010
  // 0x0015aaec: VU/COP2 0x7fb00000
  // 0x0015aaf0: lw $v1, -28756($gp)
  // 0x0015aaf4: lui $v0, 0x0800
  // 0x0015aaf8: and $v0, $v1, $v0
  // 0x0015aafc: addiu $a3, $zero, 50
  // 0x0015ab00: addiu $a1, $zero, 60
  // 0x0015ab04: movz $a3, $a1, $v0 // pindah kalau nol
  // 0x0015ab08: lui $v0, 0x8888
  // 0x0015ab0c: ori $v0, $v0, 0x8889
  // 0x0015ab10: mult $v0, $a0
  // 0x0015ab14: srl $v1, $a0, 31
  // 0x0015ab18: nop
  // 0x0015ab1c: mfhi $v0
}
