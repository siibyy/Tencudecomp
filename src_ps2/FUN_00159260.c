// Tenchu Wrath of Heaven PS2 - FUN_00159260 size 64
int FUN_00159260(){
  // 0x00159260: addiu $sp, $sp, -64
  // 0x00159264: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00159268: VU/COP2 0x7fb20020
  // 0x0015926c: VU/COP2 0x7fb10010
  // 0x00159270: VU/COP2 0x7fb00000
  // 0x00159274: lw $v1, -28756($gp)
  // 0x00159278: lui $v0, 0x0800
  // 0x0015927c: and $v0, $v1, $v0
  // 0x00159280: addiu $a3, $zero, 50
  // 0x00159284: addiu $a1, $zero, 60
  // 0x00159288: movz $a3, $a1, $v0 // pindah kalau nol
  // 0x0015928c: lui $v0, 0x8888
  // 0x00159290: ori $v0, $v0, 0x8889
  // 0x00159294: mult $v0, $a0
  // 0x00159298: srl $v1, $a0, 31
  // 0x0015929c: nop
}
