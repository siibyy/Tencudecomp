// Tenchu Wrath of Heaven PS2 - FUN_001E5360 size 64
int FUN_001E5360(){
  // 0x001e5360: addiu $sp, $sp, -224
  // 0x001e5364: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e5368: VU/COP2 0x7fb10010
  // 0x001e536c: VU/COP2 0x7fb00000
  // 0x001e5370: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e5374: lw $v1, -28608($gp)
  // 0x001e5378: addiu $v1, $v1, 112
  // 0x001e537c: ldc1 $f4, 0($v1) // FPU double
  // 0x001e5380: ldc1 $f5, 16($v1) // FPU double
  // 0x001e5384: ldc1 $f6, 32($v1) // FPU double
  // 0x001e5388: ldc1 $f7, 48($v1) // FPU double
  // 0x001e538c: addiu $v1, $zero, 320
  // 0x001e5390: sw $v1, 192($sp)
  // 0x001e5394: addiu $v1, $zero, 8
  // 0x001e5398: sh $v1, 182($sp)
  // 0x001e539c: sh $v1, 178($sp)
}
