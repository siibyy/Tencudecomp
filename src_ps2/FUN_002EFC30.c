// Tenchu Wrath of Heaven PS2 - FUN_002EFC30 size 64
int FUN_002EFC30(){
  // 0x002efc30: addiu $sp, $sp, -400
  // 0x002efc34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002efc38: VU/COP2 0x7fb30030
  // 0x002efc3c: VU/COP2 0x7fb20020
  // 0x002efc40: VU/COP2 0x7fb10010
  // 0x002efc44: VU/COP2 0x7fb00000
  // 0x002efc48: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x002efc4c: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002efc50: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002efc54: addiu $v0, $zero, 16
  // 0x002efc58: sw $v0, 396($sp)
  // 0x002efc5c: lw $v0, -28608($gp)
  // 0x002efc60: addiu $v0, $v0, 112
  // 0x002efc64: ldc1 $f4, 0($v0) // FPU double
  // 0x002efc68: ldc1 $f5, 16($v0) // FPU double
  // 0x002efc6c: ldc1 $f6, 32($v0) // FPU double
}
