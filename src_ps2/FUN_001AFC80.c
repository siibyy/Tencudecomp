// Tenchu Wrath of Heaven PS2 - FUN_001AFC80 size 64
int FUN_001AFC80(){
  // 0x001afc80: addiu $sp, $sp, -16
  // 0x001afc84: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001afc88: lh $v1, 46($a1)
  // 0x001afc8c: addiu $v0, $zero, 1
  // 0x001afc90: beq $v1, $v0, -> 0x001afd14
  // 0x001afc94: nop
  // 0x001afc98: beq $v1, $zero, -> 0x001afca8
  // 0x001afc9c: nop
  // 0x001afca0: beq $zero, $zero, -> 0x001afd74
  // 0x001afca4: nop
  // 0x001afca8: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x001afcac: beq $zero, $zero, -> 0x001afce0
  // 0x001afcb0: nop
  // 0x001afcb4: COP1 FPU 0x44830000 // hitung 3D
  // 0x001afcb8: nop
  // 0x001afcbc: COP1 FPU 0x46800060 // hitung 3D
}
