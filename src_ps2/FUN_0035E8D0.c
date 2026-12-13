// Tenchu Wrath of Heaven PS2 - FUN_0035E8D0 size 64
int FUN_0035E8D0(){
  // 0x0035e8d0: addiu $sp, $sp, -304
  // 0x0035e8d4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0035e8d8: VU/COP2 0x7fb40040
  // 0x0035e8dc: VU/COP2 0x7fb30030
  // 0x0035e8e0: VU/COP2 0x7fb20020
  // 0x0035e8e4: VU/COP2 0x7fb10010
  // 0x0035e8e8: VU/COP2 0x7fb00000
  // 0x0035e8ec: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0035e8f0: lw $v0, -28608($gp)
  // 0x0035e8f4: addiu $v0, $v0, 112
  // 0x0035e8f8: ldc1 $f4, 0($v0) // FPU double
  // 0x0035e8fc: ldc1 $f5, 16($v0) // FPU double
  // 0x0035e900: ldc1 $f6, 32($v0) // FPU double
  // 0x0035e904: ldc1 $f7, 48($v0) // FPU double
  // 0x0035e908: addiu $v0, $zero, 27648
  // 0x0035e90c: sw $v0, 256($sp)
}
