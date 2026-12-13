// Tenchu Wrath of Heaven PS2 - FUN_0034DFD0 size 64
int FUN_0034DFD0(){
  // 0x0034dfd0: addiu $sp, $sp, -80
  // 0x0034dfd4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0034dfd8: VU/COP2 0x7fb30030
  // 0x0034dfdc: VU/COP2 0x7fb20020
  // 0x0034dfe0: VU/COP2 0x7fb10010
  // 0x0034dfe4: VU/COP2 0x7fb00000
  // 0x0034dfe8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0034dfec: lw $s2, -28616($gp)
  // 0x0034dff0: lw $v0, -28608($gp)
  // 0x0034dff4: addiu $v0, $v0, 112
  // 0x0034dff8: ldc1 $f4, 0($v0) // FPU double
  // 0x0034dffc: ldc1 $f5, 16($v0) // FPU double
  // 0x0034e000: ldc1 $f6, 32($v0) // FPU double
  // 0x0034e004: ldc1 $f7, 48($v0) // FPU double
  // 0x0034e008: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x0034e00c: addiu $a1, $s3, 5184
}
