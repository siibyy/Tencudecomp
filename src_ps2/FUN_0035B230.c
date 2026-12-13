// Tenchu Wrath of Heaven PS2 - FUN_0035B230 size 64
int FUN_0035B230(){
  // 0x0035b230: addiu $sp, $sp, -304
  // 0x0035b234: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0035b238: VU/COP2 0x7fb30030
  // 0x0035b23c: VU/COP2 0x7fb20020
  // 0x0035b240: VU/COP2 0x7fb10010
  // 0x0035b244: VU/COP2 0x7fb00000
  // 0x0035b248: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0035b24c: lw $v1, -28608($gp)
  // 0x0035b250: addiu $v1, $v1, 112
  // 0x0035b254: ldc1 $f4, 0($v1) // FPU double
  // 0x0035b258: ldc1 $f5, 16($v1) // FPU double
  // 0x0035b25c: ldc1 $f6, 32($v1) // FPU double
  // 0x0035b260: ldc1 $f7, 48($v1) // FPU double
  // 0x0035b264: addiu $v1, $zero, 328
  // 0x0035b268: sw $v1, 224($sp)
  // 0x0035b26c: addiu $v1, $zero, 520
}
