// Tenchu Wrath of Heaven PS2 - FUN_00337BC0 size 64
int FUN_00337BC0(){
  // 0x00337bc0: addiu $sp, $sp, -224
  // 0x00337bc4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00337bc8: VU/COP2 0x7fb10010
  // 0x00337bcc: VU/COP2 0x7fb00000
  // 0x00337bd0: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x00337bd4: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00337bd8: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00337bdc: lw $v0, -28608($gp)
  // 0x00337be0: addiu $v0, $v0, 112
  // 0x00337be4: ldc1 $f4, 0($v0) // FPU double
  // 0x00337be8: ldc1 $f5, 16($v0) // FPU double
  // 0x00337bec: ldc1 $f6, 32($v0) // FPU double
  // 0x00337bf0: ldc1 $f7, 48($v0) // FPU double
  // 0x00337bf4: addiu $v0, $zero, 320
  // 0x00337bf8: sw $v0, 192($sp)
  // 0x00337bfc: addiu $v0, $zero, 3592
}
