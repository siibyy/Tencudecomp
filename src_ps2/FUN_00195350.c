// Tenchu Wrath of Heaven PS2 - FUN_00195350 size 64
int FUN_00195350(){
  // 0x00195350: addiu $sp, $sp, -416
  // 0x00195354: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00195358: VU/COP2 0x7fb30050
  // 0x0019535c: VU/COP2 0x7fb20040
  // 0x00195360: VU/COP2 0x7fb10030
  // 0x00195364: VU/COP2 0x7fb00020
  // 0x00195368: swc1 $f26, 24($sp) // FPU float
  // 0x0019536c: swc1 $f25, 20($sp) // FPU float
  // 0x00195370: swc1 $f24, 16($sp) // FPU float
  // 0x00195374: swc1 $f23, 12($sp) // FPU float
  // 0x00195378: swc1 $f22, 8($sp) // FPU float
  // 0x0019537c: swc1 $f21, 4($sp) // FPU float
  // 0x00195380: swc1 $f20, 0($sp) // FPU float
  // 0x00195384: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00195388: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0019538c: lw $s0, 32($a0)
}
