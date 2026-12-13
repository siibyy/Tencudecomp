// Tenchu Wrath of Heaven PS2 - FUN_001CA550 size 64
int FUN_001CA550(){
  // 0x001ca550: addiu $sp, $sp, -240
  // 0x001ca554: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001ca558: VU/COP2 0x7fb20020
  // 0x001ca55c: VU/COP2 0x7fb10010
  // 0x001ca560: VU/COP2 0x7fb00000
  // 0x001ca564: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001ca568: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001ca56c: lw $v1, -28608($gp)
  // 0x001ca570: addiu $v1, $v1, 112
  // 0x001ca574: ldc1 $f4, 0($v1) // FPU double
  // 0x001ca578: ldc1 $f5, 16($v1) // FPU double
  // 0x001ca57c: ldc1 $f6, 32($v1) // FPU double
  // 0x001ca580: ldc1 $f7, 48($v1) // FPU double
  // 0x001ca584: addiu $v1, $zero, 320
  // 0x001ca588: sw $v1, 208($sp)
  // 0x001ca58c: addiu $v1, $zero, 520
}
