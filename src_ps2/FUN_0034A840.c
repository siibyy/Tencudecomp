// Tenchu Wrath of Heaven PS2 - FUN_0034A840 size 64
int FUN_0034A840(){
  // 0x0034a840: addiu $sp, $sp, -208
  // 0x0034a844: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0034a848: VU/COP2 0x7fb30030
  // 0x0034a84c: VU/COP2 0x7fb20020
  // 0x0034a850: VU/COP2 0x7fb10010
  // 0x0034a854: VU/COP2 0x7fb00000
  // 0x0034a858: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0034a85c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0034a860: lw $v1, -28608($gp)
  // 0x0034a864: addiu $v1, $v1, 112
  // 0x0034a868: ldc1 $f4, 0($v1) // FPU double
  // 0x0034a86c: ldc1 $f5, 16($v1) // FPU double
  // 0x0034a870: ldc1 $f6, 32($v1) // FPU double
  // 0x0034a874: ldc1 $f7, 48($v1) // FPU double
  // 0x0034a878: addiu $v1, $zero, 72
  // 0x0034a87c: sw $v1, 120($sp)
}
