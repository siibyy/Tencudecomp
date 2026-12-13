// Tenchu Wrath of Heaven PS2 - FUN_00343EE0 size 64
int FUN_00343EE0(){
  // 0x00343ee0: addiu $sp, $sp, -240
  // 0x00343ee4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00343ee8: VU/COP2 0x7fb20020
  // 0x00343eec: VU/COP2 0x7fb10010
  // 0x00343ef0: VU/COP2 0x7fb00000
  // 0x00343ef4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00343ef8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00343efc: lw $v1, -28608($gp)
  // 0x00343f00: addiu $v1, $v1, 112
  // 0x00343f04: ldc1 $f4, 0($v1) // FPU double
  // 0x00343f08: ldc1 $f5, 16($v1) // FPU double
  // 0x00343f0c: ldc1 $f6, 32($v1) // FPU double
  // 0x00343f10: ldc1 $f7, 48($v1) // FPU double
  // 0x00343f14: addiu $v1, $zero, 320
  // 0x00343f18: sw $v1, 208($sp)
  // 0x00343f1c: addiu $v1, $zero, 8
}
