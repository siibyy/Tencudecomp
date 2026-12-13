// Tenchu Wrath of Heaven PS2 - FUN_00272870 size 64
int FUN_00272870(){
  // 0x00272870: addiu $sp, $sp, -48
  // 0x00272874: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00272878: VU/COP2 0x7fb00010
  // 0x0027287c: swc1 $f20, 0($sp) // FPU float
  // 0x00272880: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00272884: COP1 FPU 0x46006506 // hitung 3D
  // 0x00272888: beq $a1, $zero, -> 0x00272958
  // 0x0027288c: nop
  // 0x00272890: lw $v1, -28756($gp)
  // 0x00272894: lui $v0, 0x0800
  // 0x00272898: and $v0, $v1, $v0
  // 0x0027289c: beq $v0, $zero, -> 0x002728b8
  // 0x002728a0: nop
  // 0x002728a4: lui $v0, 0x3f99
  // 0x002728a8: ori $v0, $v0, 0x999a
  // 0x002728ac: COP1 FPU 0x44820000 // hitung 3D
}
