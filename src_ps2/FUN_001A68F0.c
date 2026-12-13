// Tenchu Wrath of Heaven PS2 - FUN_001A68F0 size 64
int FUN_001A68F0(){
  // 0x001a68f0: addiu $sp, $sp, -224
  // 0x001a68f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a68f8: VU/COP2 0x7fb10010
  // 0x001a68fc: VU/COP2 0x7fb00000
  // 0x001a6900: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a6904: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a6908: lw $v0, -28608($gp)
  // 0x001a690c: addiu $v0, $v0, 112
  // 0x001a6910: ldc1 $f4, 0($v0) // FPU double
  // 0x001a6914: ldc1 $f5, 16($v0) // FPU double
  // 0x001a6918: ldc1 $f6, 32($v0) // FPU double
  // 0x001a691c: ldc1 $f7, 48($v0) // FPU double
  // 0x001a6920: lui $a0, 0x0164
  // 0x001a6924: addiu $a0, $a0, -23152
  // 0x001a6928: lui $a1, 0x0164
  // 0x001a692c: addiu $a1, $a1, -23168
}
