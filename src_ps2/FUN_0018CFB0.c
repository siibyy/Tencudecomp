// Tenchu Wrath of Heaven PS2 - FUN_0018CFB0 size 64
int FUN_0018CFB0(){
  // 0x0018cfb0: addiu $sp, $sp, -240
  // 0x0018cfb4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018cfb8: VU/COP2 0x7fb20020
  // 0x0018cfbc: VU/COP2 0x7fb10010
  // 0x0018cfc0: VU/COP2 0x7fb00000
  // 0x0018cfc4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0018cfc8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0018cfcc: lw $v1, -28608($gp)
  // 0x0018cfd0: addiu $v1, $v1, 112
  // 0x0018cfd4: ldc1 $f4, 0($v1) // FPU double
  // 0x0018cfd8: ldc1 $f5, 16($v1) // FPU double
  // 0x0018cfdc: ldc1 $f6, 32($v1) // FPU double
  // 0x0018cfe0: ldc1 $f7, 48($v1) // FPU double
  // 0x0018cfe4: addiu $v1, $zero, 320
  // 0x0018cfe8: sw $v1, 208($sp)
  // 0x0018cfec: addiu $v1, $zero, 8
}
