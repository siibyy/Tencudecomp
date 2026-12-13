// Tenchu Wrath of Heaven PS2 - FUN_002F12C0 size 64
int FUN_002F12C0(){
  // 0x002f12c0: addiu $sp, $sp, -224
  // 0x002f12c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002f12c8: VU/COP2 0x7fb10010
  // 0x002f12cc: VU/COP2 0x7fb00000
  // 0x002f12d0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002f12d4: lw $v1, -28608($gp)
  // 0x002f12d8: addiu $v1, $v1, 112
  // 0x002f12dc: ldc1 $f4, 0($v1) // FPU double
  // 0x002f12e0: ldc1 $f5, 16($v1) // FPU double
  // 0x002f12e4: ldc1 $f6, 32($v1) // FPU double
  // 0x002f12e8: ldc1 $f7, 48($v1) // FPU double
  // 0x002f12ec: addiu $v1, $zero, 320
  // 0x002f12f0: sw $v1, 192($sp)
  // 0x002f12f4: addiu $v1, $zero, 8
  // 0x002f12f8: sh $v1, 184($sp)
  // 0x002f12fc: sh $v1, 176($sp)
}
