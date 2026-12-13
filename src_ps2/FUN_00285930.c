// Tenchu Wrath of Heaven PS2 - FUN_00285930 size 64
int FUN_00285930(){
  // 0x00285930: addiu $sp, $sp, -112
  // 0x00285934: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00285938: VU/COP2 0x7fb10020
  // 0x0028593c: VU/COP2 0x7fb00010
  // 0x00285940: swc1 $f20, 0($sp) // FPU float
  // 0x00285944: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00285948: COP1 FPU 0x46006506 // hitung 3D
  // 0x0028594c: sw $zero, 16($a1)
  // 0x00285950: lwc2 $vf0, 0($a0) // VU PS2
  // 0x00285954: swc1 $f0, 0($a1) // FPU float
  // 0x00285958: lwc2 $vf0, 8($a0) // VU PS2
  // 0x0028595c: swc1 $f0, 4($a1) // FPU float
  // 0x00285960: addiu $s1, $sp, 80
  // 0x00285964: addiu $a1, $sp, 64
  // 0x00285968: daddu $a2, $s1, $zero // 64-bit PS2
  // 0x0028596c: addiu $a3, $sp, 96
}
