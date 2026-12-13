// Tenchu Wrath of Heaven PS2 - FUN_0032AFB0 size 64
int FUN_0032AFB0(){
  // 0x0032afb0: addiu $sp, $sp, -256
  // 0x0032afb4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0032afb8: VU/COP2 0x7fb30030
  // 0x0032afbc: VU/COP2 0x7fb20020
  // 0x0032afc0: VU/COP2 0x7fb10010
  // 0x0032afc4: VU/COP2 0x7fb00000
  // 0x0032afc8: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x0032afcc: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0032afd0: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0032afd4: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x0032afd8: lw $v0, -28608($gp)
  // 0x0032afdc: addiu $v0, $v0, 112
  // 0x0032afe0: ldc1 $f4, 0($v0) // FPU double
  // 0x0032afe4: ldc1 $f5, 16($v0) // FPU double
  // 0x0032afe8: ldc1 $f6, 32($v0) // FPU double
  // 0x0032afec: ldc1 $f7, 48($v0) // FPU double
}
