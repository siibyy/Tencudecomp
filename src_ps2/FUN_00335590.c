// Tenchu Wrath of Heaven PS2 - FUN_00335590 size 64
int FUN_00335590(){
  // 0x00335590: addiu $sp, $sp, -224
  // 0x00335594: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00335598: VU/COP2 0x7fb10010
  // 0x0033559c: VU/COP2 0x7fb00000
  // 0x003355a0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003355a4: lw $v1, -28608($gp)
  // 0x003355a8: addiu $v1, $v1, 112
  // 0x003355ac: ldc1 $f4, 0($v1) // FPU double
  // 0x003355b0: ldc1 $f5, 16($v1) // FPU double
  // 0x003355b4: ldc1 $f6, 32($v1) // FPU double
  // 0x003355b8: ldc1 $f7, 48($v1) // FPU double
  // 0x003355bc: addiu $v1, $zero, 320
  // 0x003355c0: sw $v1, 192($sp)
  // 0x003355c4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x003355c8: beq $zero, $zero, -> 0x00335794
  // 0x003355cc: nop
}
