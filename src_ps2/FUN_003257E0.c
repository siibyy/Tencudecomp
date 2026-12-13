// Tenchu Wrath of Heaven PS2 - FUN_003257E0 size 64
int FUN_003257E0(){
  // 0x003257e0: addiu $sp, $sp, -128
  // 0x003257e4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x003257e8: VU/COP2 0x7fb40050
  // 0x003257ec: VU/COP2 0x7fb30040
  // 0x003257f0: VU/COP2 0x7fb20030
  // 0x003257f4: VU/COP2 0x7fb10020
  // 0x003257f8: VU/COP2 0x7fb00010
  // 0x003257fc: swc1 $f20, 0($sp) // FPU float
  // 0x00325800: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00325804: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00325808: COP1 FPU 0x46006506 // hitung 3D
  // 0x0032580c: lui $a0, 0x0032
  // 0x00325810: addiu $a0, $a0, 22976
  // 0x00325814: addiu $a1, $zero, 23000
  // 0x00325818: addiu $a2, $zero, 480
  // 0x0032581c: lui $a3, 0x0047
}
