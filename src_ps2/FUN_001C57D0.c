// Tenchu Wrath of Heaven PS2 - FUN_001C57D0 size 64
int FUN_001C57D0(){
  // 0x001c57d0: addiu $sp, $sp, -256
  // 0x001c57d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c57d8: VU/COP2 0x7fb10010
  // 0x001c57dc: VU/COP2 0x7fb00000
  // 0x001c57e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c57e4: lw $v1, -28608($gp)
  // 0x001c57e8: addiu $v1, $v1, 112
  // 0x001c57ec: ldc1 $f4, 0($v1) // FPU double
  // 0x001c57f0: ldc1 $f5, 16($v1) // FPU double
  // 0x001c57f4: ldc1 $f6, 32($v1) // FPU double
  // 0x001c57f8: ldc1 $f7, 48($v1) // FPU double
  // 0x001c57fc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001c5800: beq $zero, $zero, -> 0x001c59f4
  // 0x001c5804: nop
  // 0x001c5808: sll $v1, $s0, 1
  // 0x001c580c: addu $a0, $v1, $s1
}
