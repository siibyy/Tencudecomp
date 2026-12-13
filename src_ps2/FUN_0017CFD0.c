// Tenchu Wrath of Heaven PS2 - FUN_0017CFD0 size 64
int FUN_0017CFD0(){
  // 0x0017cfd0: bne $a3, $zero, -> 0x0017d1bc
  // 0x0017cfd4: nop
  // 0x0017cfd8: lw $a3, 0($a1)
  // 0x0017cfdc: addiu $v1, $a2, 27648
  // 0x0017cfe0: slt $at, $v1, $a3 // 1 kalau rs < rt
  // 0x0017cfe4: beq $at, $zero, -> 0x0017d008
  // 0x0017cfe8: nop
  // 0x0017cfec: subu $v1, $a3, $a2
  // 0x0017cff0: sw $v1, 0($a0)
  // 0x0017cff4: lh $v1, 0($a0)
  // 0x0017cff8: addiu $v1, $v1, -27648
  // 0x0017cffc: sh $v1, 128($a0)
  // 0x0017d000: beq $zero, $zero, -> 0x0017d018
  // 0x0017d004: nop
  // 0x0017d008: addiu $v1, $zero, 27648
  // 0x0017d00c: sw $v1, 0($a0)
}
