// Tenchu Wrath of Heaven PS2 - FUN_0034B800 size 64
int FUN_0034B800(){
  // 0x0034b800: addiu $sp, $sp, -224
  // 0x0034b804: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0034b808: VU/COP2 0x7fb10010
  // 0x0034b80c: VU/COP2 0x7fb00000
  // 0x0034b810: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0034b814: lw $v1, -28608($gp)
  // 0x0034b818: addiu $v1, $v1, 112
  // 0x0034b81c: ldc1 $f4, 0($v1) // FPU double
  // 0x0034b820: ldc1 $f5, 16($v1) // FPU double
  // 0x0034b824: ldc1 $f6, 32($v1) // FPU double
  // 0x0034b828: ldc1 $f7, 48($v1) // FPU double
  // 0x0034b82c: addiu $v1, $zero, 320
  // 0x0034b830: sw $v1, 192($sp)
  // 0x0034b834: addiu $v1, $zero, 8
  // 0x0034b838: sh $v1, 182($sp)
  // 0x0034b83c: sh $v1, 178($sp)
}
