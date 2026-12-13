// Tenchu Wrath of Heaven PS2 - FUN_00351070 size 64
int FUN_00351070(){
  // 0x00351070: addiu $sp, $sp, -112
  // 0x00351074: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00351078: VU/COP2 0x7fb40050
  // 0x0035107c: VU/COP2 0x7fb30040
  // 0x00351080: VU/COP2 0x7fb20030
  // 0x00351084: VU/COP2 0x7fb10020
  // 0x00351088: VU/COP2 0x7fb00010
  // 0x0035108c: swc1 $f21, 4($sp) // FPU float
  // 0x00351090: swc1 $f20, 0($sp) // FPU float
  // 0x00351094: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00351098: COP1 FPU 0x46006506 // hitung 3D
  // 0x0035109c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003510a0: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x003510a4: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x003510a8: lwc2 $vf0, 4($a0) // VU PS2
  // 0x003510ac: COP1 FPU 0x46140034 // hitung 3D
}
