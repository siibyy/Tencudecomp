// Tenchu Wrath of Heaven PS2 - FUN_002D58E0 size 64
int FUN_002D58E0(){
  // 0x002d58e0: addiu $sp, $sp, -256
  // 0x002d58e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002d58e8: VU/COP2 0x7fb20020
  // 0x002d58ec: VU/COP2 0x7fb10010
  // 0x002d58f0: VU/COP2 0x7fb00000
  // 0x002d58f4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002d58f8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002d58fc: addiu $a3, $sp, 224
  // 0x002d5900: sll $v0, $a1, 4
  // 0x002d5904: addu $v0, $a0, $v0
  // 0x002d5908: lq $t0, 48($v0) // PS2 128-bit
  // 0x002d590c: VU/COP2 0x7ce80000
  // 0x002d5910: lw $v0, -28608($gp)
  // 0x002d5914: addiu $v0, $v0, 112
  // 0x002d5918: ldc1 $f4, 0($v0) // FPU double
  // 0x002d591c: ldc1 $f5, 16($v0) // FPU double
}
