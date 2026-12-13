// Tenchu Wrath of Heaven PS2 - FUN_002E7FB0 size 64
int FUN_002E7FB0(){
  // 0x002e7fb0: addiu $sp, $sp, -64
  // 0x002e7fb4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e7fb8: VU/COP2 0x7fb20020
  // 0x002e7fbc: VU/COP2 0x7fb10010
  // 0x002e7fc0: VU/COP2 0x7fb00000
  // 0x002e7fc4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002e7fc8: jal 0x002e7aa0
  // 0x002e7fcc: nop
  // 0x002e7fd0: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x002e7fd4: lui $v0, 0x0164
  // 0x002e7fd8: addiu $v0, $v0, -20976
  // 0x002e7fdc: ldc1 $f4, 0($v0) // FPU double
  // 0x002e7fe0: ldc1 $f5, 16($v0) // FPU double
  // 0x002e7fe4: ldc1 $f6, 32($v0) // FPU double
  // 0x002e7fe8: ldc1 $f7, 48($v0) // FPU double
  // 0x002e7fec: daddu $s1, $zero, $zero // 64-bit PS2
}
