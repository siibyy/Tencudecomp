// Tenchu Wrath of Heaven PS2 - FUN_002DFAC0 size 64
int FUN_002DFAC0(){
  // 0x002dfac0: addiu $sp, $sp, -336
  // 0x002dfac4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002dfac8: VU/COP2 0x7fb30030
  // 0x002dfacc: VU/COP2 0x7fb20020
  // 0x002dfad0: VU/COP2 0x7fb10010
  // 0x002dfad4: VU/COP2 0x7fb00000
  // 0x002dfad8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002dfadc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002dfae0: lw $v1, -28608($gp)
  // 0x002dfae4: addiu $v1, $v1, 112
  // 0x002dfae8: ldc1 $f4, 0($v1) // FPU double
  // 0x002dfaec: ldc1 $f5, 16($v1) // FPU double
  // 0x002dfaf0: ldc1 $f6, 32($v1) // FPU double
  // 0x002dfaf4: ldc1 $f7, 48($v1) // FPU double
  // 0x002dfaf8: addiu $v1, $zero, 320
  // 0x002dfafc: sw $v1, 224($sp)
}
