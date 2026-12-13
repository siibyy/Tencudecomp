// Tenchu Wrath of Heaven PS2 - FUN_002A4FD0 size 64
int FUN_002A4FD0(){
  // 0x002a4fd0: andi $v1, $a0, 0xffff
  // 0x002a4fd4: slti $at, $v1, 3
  // 0x002a4fd8: beq $at, $zero, -> 0x002a505c
  // 0x002a4fdc: nop
  // 0x002a4fe0: sll $a0, $v1, 2
  // 0x002a4fe4: addiu $v1, $gp, -31048
  // 0x002a4fe8: addu $v1, $v1, $a0
  // 0x002a4fec: lw $a1, 0($v1)
  // 0x002a4ff0: beq $a1, $zero, -> 0x002a505c
  // 0x002a4ff4: nop
  // 0x002a4ff8: lwc2 $vf1, 72($a1) // VU PS2
  // 0x002a4ffc: lui $v1, 0x3f80
  // 0x002a5000: COP1 FPU 0x44830000 // hitung 3D
  // 0x002a5004: nop
  // 0x002a5008: COP1 FPU 0x46000834 // hitung 3D
  // 0x002a500c: nop
}
