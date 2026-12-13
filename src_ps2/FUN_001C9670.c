// Tenchu Wrath of Heaven PS2 - FUN_001C9670 size 64
int FUN_001C9670(){
  // 0x001c9670: addiu $sp, $sp, -128
  // 0x001c9674: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c9678: VU/COP2 0x7fb10010
  // 0x001c967c: VU/COP2 0x7fb00000
  // 0x001c9680: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c9684: lw $v1, -28608($gp)
  // 0x001c9688: addiu $v1, $v1, 112
  // 0x001c968c: ldc1 $f4, 0($v1) // FPU double
  // 0x001c9690: ldc1 $f5, 16($v1) // FPU double
  // 0x001c9694: ldc1 $f6, 32($v1) // FPU double
  // 0x001c9698: ldc1 $f7, 48($v1) // FPU double
  // 0x001c969c: addiu $v1, $zero, 320
  // 0x001c96a0: sw $v1, 92($sp)
  // 0x001c96a4: addiu $v1, $zero, 3080
  // 0x001c96a8: sh $v1, 82($sp)
  // 0x001c96ac: lh $v1, 82($sp)
}
