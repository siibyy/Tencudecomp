// Tenchu Wrath of Heaven PS2 - FUN_001A7500 size 64
int FUN_001A7500(){
  // 0x001a7500: addiu $sp, $sp, -176
  // 0x001a7504: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a7508: VU/COP2 0x7fb10010
  // 0x001a750c: VU/COP2 0x7fb00000
  // 0x001a7510: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a7514: lw $v1, -28608($gp)
  // 0x001a7518: addiu $v1, $v1, 112
  // 0x001a751c: ldc1 $f4, 0($v1) // FPU double
  // 0x001a7520: ldc1 $f5, 16($v1) // FPU double
  // 0x001a7524: ldc1 $f6, 32($v1) // FPU double
  // 0x001a7528: ldc1 $f7, 48($v1) // FPU double
  // 0x001a752c: addiu $v1, $zero, 72
  // 0x001a7530: sw $v1, 88($sp)
  // 0x001a7534: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001a7538: beq $zero, $zero, -> 0x001a762c
  // 0x001a753c: nop
}
