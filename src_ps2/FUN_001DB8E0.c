// Tenchu Wrath of Heaven PS2 - FUN_001DB8E0 size 64
int FUN_001DB8E0(){
  // 0x001db8e0: addiu $sp, $sp, -224
  // 0x001db8e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001db8e8: VU/COP2 0x7fb10010
  // 0x001db8ec: VU/COP2 0x7fb00000
  // 0x001db8f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001db8f4: lw $v1, -28608($gp)
  // 0x001db8f8: addiu $v1, $v1, 112
  // 0x001db8fc: ldc1 $f4, 0($v1) // FPU double
  // 0x001db900: ldc1 $f5, 16($v1) // FPU double
  // 0x001db904: ldc1 $f6, 32($v1) // FPU double
  // 0x001db908: ldc1 $f7, 48($v1) // FPU double
  // 0x001db90c: addiu $v1, $zero, 320
  // 0x001db910: sw $v1, 192($sp)
  // 0x001db914: addiu $v1, $zero, 520
  // 0x001db918: sh $v1, 182($sp)
  // 0x001db91c: sh $v1, 178($sp)
}
