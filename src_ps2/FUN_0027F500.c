// Tenchu Wrath of Heaven PS2 - FUN_0027F500 size 64
int FUN_0027F500(){
  // 0x0027f500: addiu $sp, $sp, -960
  // 0x0027f504: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0027f508: VU/COP2 0x7fb40060
  // 0x0027f50c: VU/COP2 0x7fb30050
  // 0x0027f510: VU/COP2 0x7fb20040
  // 0x0027f514: VU/COP2 0x7fb10030
  // 0x0027f518: VU/COP2 0x7fb00020
  // 0x0027f51c: swc1 $f24, 16($sp) // FPU float
  // 0x0027f520: swc1 $f23, 12($sp) // FPU float
  // 0x0027f524: swc1 $f22, 8($sp) // FPU float
  // 0x0027f528: swc1 $f21, 4($sp) // FPU float
  // 0x0027f52c: swc1 $f20, 0($sp) // FPU float
  // 0x0027f530: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0027f534: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0027f538: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0027f53c: VU/COP2 0x7c8002e0
}
