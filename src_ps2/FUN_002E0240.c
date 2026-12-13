// Tenchu Wrath of Heaven PS2 - FUN_002E0240 size 64
int FUN_002E0240(){
  // 0x002e0240: addiu $sp, $sp, -128
  // 0x002e0244: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002e0248: VU/COP2 0x7fb10010
  // 0x002e024c: VU/COP2 0x7fb00000
  // 0x002e0250: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002e0254: lw $v1, -28608($gp)
  // 0x002e0258: addiu $v1, $v1, 112
  // 0x002e025c: ldc1 $f4, 0($v1) // FPU double
  // 0x002e0260: ldc1 $f5, 16($v1) // FPU double
  // 0x002e0264: ldc1 $f6, 32($v1) // FPU double
  // 0x002e0268: ldc1 $f7, 48($v1) // FPU double
  // 0x002e026c: addiu $v1, $zero, 320
  // 0x002e0270: sw $v1, 92($sp)
  // 0x002e0274: addiu $v1, $zero, 2056
  // 0x002e0278: sh $v1, 82($sp)
  // 0x002e027c: lh $v1, 82($sp)
}
