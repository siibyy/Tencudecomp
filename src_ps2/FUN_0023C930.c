// Tenchu Wrath of Heaven PS2 - FUN_0023C930 size 64
int FUN_0023C930(){
  // 0x0023c930: addiu $sp, $sp, -16
  // 0x0023c934: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0023c938: lh $a1, 132($a0)
  // 0x0023c93c: addiu $v1, $zero, 5100
  // 0x0023c940: bne $a1, $v1, -> 0x0023c958
  // 0x0023c944: nop
  // 0x0023c948: jal 0x0023c870
  // 0x0023c94c: nop
  // 0x0023c950: beq $zero, $zero, -> 0x0023c984
  // 0x0023c954: nop
  // 0x0023c958: lwc2 $vf0, 592($a0) // VU PS2
  // 0x0023c95c: swc1 $f0, 272($a0) // FPU float
  // 0x0023c960: lwc2 $vf0, 600($a0) // VU PS2
  // 0x0023c964: swc1 $f0, 280($a0) // FPU float
  // 0x0023c968: lw $v1, 240($a0)
  // 0x0023c96c: ori $v1, $v1, 0x0010
}
