// Tenchu Wrath of Heaven PS2 - FUN_002A3920 size 64
int FUN_002A3920(){
  // 0x002a3920: addiu $sp, $sp, -112
  // 0x002a3924: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002a3928: VU/COP2 0x7fb30040
  // 0x002a392c: VU/COP2 0x7fb20030
  // 0x002a3930: VU/COP2 0x7fb10020
  // 0x002a3934: VU/COP2 0x7fb00010
  // 0x002a3938: swc1 $f20, 0($sp) // FPU float
  // 0x002a393c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002a3940: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002a3944: COP1 FPU 0x46006506 // hitung 3D
  // 0x002a3948: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002a394c: lui $a0, 0x002a
  // 0x002a3950: addiu $a0, $a0, -14336
  // 0x002a3954: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002a3958: addiu $a2, $zero, 704
  // 0x002a395c: lui $a3, 0x0047
}
