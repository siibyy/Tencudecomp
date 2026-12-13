// Tenchu Wrath of Heaven PS2 - FUN_001CECE0 size 64
int FUN_001CECE0(){
  // 0x001cece0: addiu $sp, $sp, -256
  // 0x001cece4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001cece8: VU/COP2 0x7fb20020
  // 0x001cecec: VU/COP2 0x7fb10010
  // 0x001cecf0: VU/COP2 0x7fb00000
  // 0x001cecf4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001cecf8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001cecfc: addiu $a3, $sp, 224
  // 0x001ced00: sll $v0, $a1, 4
  // 0x001ced04: addu $v0, $a0, $v0
  // 0x001ced08: lq $t0, 0($v0) // PS2 128-bit
  // 0x001ced0c: VU/COP2 0x7ce80000
  // 0x001ced10: lw $v0, -28608($gp)
  // 0x001ced14: addiu $v0, $v0, 112
  // 0x001ced18: ldc1 $f4, 0($v0) // FPU double
  // 0x001ced1c: ldc1 $f5, 16($v0) // FPU double
}
