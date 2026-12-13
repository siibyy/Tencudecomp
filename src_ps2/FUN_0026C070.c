// Tenchu Wrath of Heaven PS2 - FUN_0026C070 size 64
int FUN_0026C070(){
  // 0x0026c070: addiu $sp, $sp, -96
  // 0x0026c074: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0026c078: VU/COP2 0x7fb30040
  // 0x0026c07c: VU/COP2 0x7fb20030
  // 0x0026c080: VU/COP2 0x7fb10020
  // 0x0026c084: VU/COP2 0x7fb00010
  // 0x0026c088: swc1 $f20, 0($sp) // FPU float
  // 0x0026c08c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0026c090: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0026c094: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0026c098: COP1 FPU 0x46006506 // hitung 3D
  // 0x0026c09c: lui $s0, 0x0187
  // 0x0026c0a0: addiu $s0, $s0, -48
  // 0x0026c0a4: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0026c0a8: jal 0x0023f7d0
  // 0x0026c0ac: nop
}
