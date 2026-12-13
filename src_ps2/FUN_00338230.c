// Tenchu Wrath of Heaven PS2 - FUN_00338230 size 64
int FUN_00338230(){
  // 0x00338230: addiu $sp, $sp, -240
  // 0x00338234: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00338238: VU/COP2 0x7fb20020
  // 0x0033823c: VU/COP2 0x7fb10010
  // 0x00338240: VU/COP2 0x7fb00000
  // 0x00338244: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00338248: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0033824c: lw $v1, -28608($gp)
  // 0x00338250: addiu $v1, $v1, 112
  // 0x00338254: ldc1 $f4, 0($v1) // FPU double
  // 0x00338258: ldc1 $f5, 16($v1) // FPU double
  // 0x0033825c: ldc1 $f6, 32($v1) // FPU double
  // 0x00338260: ldc1 $f7, 48($v1) // FPU double
  // 0x00338264: addiu $v1, $zero, 320
  // 0x00338268: sw $v1, 208($sp)
  // 0x0033826c: addiu $v1, $zero, 3592
}
