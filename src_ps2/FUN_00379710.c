// Tenchu Wrath of Heaven PS2 - FUN_00379710 size 64
int FUN_00379710(){
  // 0x00379710: addiu $sp, $sp, -256
  // 0x00379714: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00379718: VU/COP2 0x7fb30030
  // 0x0037971c: VU/COP2 0x7fb20020
  // 0x00379720: VU/COP2 0x7fb10010
  // 0x00379724: VU/COP2 0x7fb00000
  // 0x00379728: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0037972c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00379730: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00379734: lw $v1, -28608($gp)
  // 0x00379738: addiu $v1, $v1, 112
  // 0x0037973c: ldc1 $f4, 0($v1) // FPU double
  // 0x00379740: ldc1 $f5, 16($v1) // FPU double
  // 0x00379744: ldc1 $f6, 32($v1) // FPU double
  // 0x00379748: ldc1 $f7, 48($v1) // FPU double
  // 0x0037974c: addiu $v1, $zero, 320
}
