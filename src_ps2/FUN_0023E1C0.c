// Tenchu Wrath of Heaven PS2 - FUN_0023E1C0 size 64
int FUN_0023E1C0(){
  // 0x0023e1c0: addiu $sp, $sp, -16
  // 0x0023e1c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0023e1c8: lwc2 $vf1, 64($a0) // VU PS2
  // 0x0023e1cc: lui $v0, 0x420c
  // 0x0023e1d0: COP1 FPU 0x44820000 // hitung 3D
  // 0x0023e1d4: nop
  // 0x0023e1d8: COP1 FPU 0x46010080 // hitung 3D
  // 0x0023e1dc: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0023e1e0: beq $zero, $zero, -> 0x0023e344
  // 0x0023e1e4: nop
  // 0x0023e1e8: sll $v1, $a2, 2
  // 0x0023e1ec: lw $v0, -28908($gp)
  // 0x0023e1f0: addu $v0, $v0, $v1
  // 0x0023e1f4: lw $a1, 0($v0)
  // 0x0023e1f8: beq $a1, $zero, -> 0x0023e340
  // 0x0023e1fc: nop
}
