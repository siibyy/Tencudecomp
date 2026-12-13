// Tenchu Wrath of Heaven PS2 - FUN_001DF730 size 64
int FUN_001DF730(){
  // 0x001df730: addiu $sp, $sp, -224
  // 0x001df734: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001df738: VU/COP2 0x7fb10010
  // 0x001df73c: VU/COP2 0x7fb00000
  // 0x001df740: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001df744: lw $v1, -28608($gp)
  // 0x001df748: addiu $v1, $v1, 112
  // 0x001df74c: ldc1 $f4, 0($v1) // FPU double
  // 0x001df750: ldc1 $f5, 16($v1) // FPU double
  // 0x001df754: ldc1 $f6, 32($v1) // FPU double
  // 0x001df758: ldc1 $f7, 48($v1) // FPU double
  // 0x001df75c: addiu $v1, $zero, 320
  // 0x001df760: sw $v1, 192($sp)
  // 0x001df764: addiu $v1, $zero, 8
  // 0x001df768: sh $v1, 182($sp)
  // 0x001df76c: sh $v1, 178($sp)
}
