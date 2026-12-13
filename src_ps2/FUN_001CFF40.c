// Tenchu Wrath of Heaven PS2 - FUN_001CFF40 size 64
int FUN_001CFF40(){
  // 0x001cff40: addiu $sp, $sp, -256
  // 0x001cff44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001cff48: VU/COP2 0x7fb20020
  // 0x001cff4c: VU/COP2 0x7fb10010
  // 0x001cff50: VU/COP2 0x7fb00000
  // 0x001cff54: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001cff58: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001cff5c: addiu $a3, $sp, 224
  // 0x001cff60: sll $v0, $a1, 4
  // 0x001cff64: addu $v0, $a0, $v0
  // 0x001cff68: lq $t0, 0($v0) // PS2 128-bit
  // 0x001cff6c: VU/COP2 0x7ce80000
  // 0x001cff70: lw $v0, -28608($gp)
  // 0x001cff74: addiu $v0, $v0, 112
  // 0x001cff78: ldc1 $f4, 0($v0) // FPU double
  // 0x001cff7c: ldc1 $f5, 16($v0) // FPU double
}
