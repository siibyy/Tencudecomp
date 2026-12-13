// Tenchu Wrath of Heaven PS2 - FUN_001B3180 size 64
int FUN_001B3180(){
  // 0x001b3180: addiu $sp, $sp, -256
  // 0x001b3184: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001b3188: VU/COP2 0x7fb30030
  // 0x001b318c: VU/COP2 0x7fb20020
  // 0x001b3190: VU/COP2 0x7fb10010
  // 0x001b3194: VU/COP2 0x7fb00000
  // 0x001b3198: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001b319c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001b31a0: lw $v0, -28608($gp)
  // 0x001b31a4: addiu $v0, $v0, 112
  // 0x001b31a8: ldc1 $f4, 0($v0) // FPU double
  // 0x001b31ac: ldc1 $f5, 16($v0) // FPU double
  // 0x001b31b0: ldc1 $f6, 32($v0) // FPU double
  // 0x001b31b4: ldc1 $f7, 48($v0) // FPU double
  // 0x001b31b8: addiu $v0, $zero, 320
  // 0x001b31bc: sw $v0, 224($sp)
}
