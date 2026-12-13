// Tenchu Wrath of Heaven PS2 - FUN_00307250 size 64
int FUN_00307250(){
  // 0x00307250: lh $v0, -28668($gp)
  // 0x00307254: sltiu $at, $v0, 26
  // 0x00307258: beq $at, $zero, -> 0x003091a0
  // 0x0030725c: nop
  // 0x00307260: lui $v1, 0x0047
  // 0x00307264: addiu $v1, $v1, 27104
  // 0x00307268: sll $v0, $v0, 2
  // 0x0030726c: addu $v0, $v0, $v1
  // 0x00307270: lw $v0, 0($v0)
  // 0x00307274: jr $v0
  // 0x00307278: nop
  // 0x0030727c: lh $v0, -30782($gp)
  // 0x00307280: COP1 FPU 0x44820000 // hitung 3D
  // 0x00307284: nop
  // 0x00307288: COP1 FPU 0x46800160 // hitung 3D
  // 0x0030728c: lh $v0, -30784($gp)
}
