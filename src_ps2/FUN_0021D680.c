// Tenchu Wrath of Heaven PS2 - FUN_0021D680 size 64
int FUN_0021D680(){
  // 0x0021d680: addiu $sp, $sp, -96
  // 0x0021d684: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0021d688: VU/COP2 0x7fb30040
  // 0x0021d68c: VU/COP2 0x7fb20030
  // 0x0021d690: VU/COP2 0x7fb10020
  // 0x0021d694: VU/COP2 0x7fb00010
  // 0x0021d698: swc1 $f21, 4($sp) // FPU float
  // 0x0021d69c: swc1 $f20, 0($sp) // FPU float
  // 0x0021d6a0: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0021d6a4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0021d6a8: lui $v0, 0x7f7f
  // 0x0021d6ac: ori $v0, $v0, 0xffee
  // 0x0021d6b0: COP1 FPU 0x4482a000 // hitung 3D
  // 0x0021d6b4: COP1 FPU 0x460c6542 // hitung 3D
  // 0x0021d6b8: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x0021d6bc: sll $v1, $s2, 2
}
