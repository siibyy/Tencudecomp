// Tenchu Wrath of Heaven PS2 - FUN_00338900 size 64
int FUN_00338900(){
  // 0x00338900: addiu $sp, $sp, -224
  // 0x00338904: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00338908: VU/COP2 0x7fb10010
  // 0x0033890c: VU/COP2 0x7fb00000
  // 0x00338910: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00338914: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00338918: lw $v0, -28608($gp)
  // 0x0033891c: addiu $v0, $v0, 112
  // 0x00338920: ldc1 $f4, 0($v0) // FPU double
  // 0x00338924: ldc1 $f5, 16($v0) // FPU double
  // 0x00338928: ldc1 $f6, 32($v0) // FPU double
  // 0x0033892c: ldc1 $f7, 48($v0) // FPU double
  // 0x00338930: addiu $v0, $zero, 320
  // 0x00338934: sw $v0, 192($sp)
  // 0x00338938: addiu $v0, $zero, 3592
  // 0x0033893c: sh $v0, 184($sp)
}
