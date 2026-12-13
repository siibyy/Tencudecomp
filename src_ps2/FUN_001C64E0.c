// Tenchu Wrath of Heaven PS2 - FUN_001C64E0 size 64
int FUN_001C64E0(){
  // 0x001c64e0: addiu $sp, $sp, -224
  // 0x001c64e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c64e8: VU/COP2 0x7fb10010
  // 0x001c64ec: VU/COP2 0x7fb00000
  // 0x001c64f0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001c64f4: lw $v1, -28608($gp)
  // 0x001c64f8: addiu $v1, $v1, 112
  // 0x001c64fc: ldc1 $f4, 0($v1) // FPU double
  // 0x001c6500: ldc1 $f5, 16($v1) // FPU double
  // 0x001c6504: ldc1 $f6, 32($v1) // FPU double
  // 0x001c6508: ldc1 $f7, 48($v1) // FPU double
  // 0x001c650c: addiu $v1, $zero, 320
  // 0x001c6510: sw $v1, 192($sp)
  // 0x001c6514: addiu $v1, $zero, 2568
  // 0x001c6518: sh $v1, 182($sp)
  // 0x001c651c: sh $v1, 178($sp)
}
