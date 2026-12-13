// Tenchu Wrath of Heaven PS2 - FUN_0034D530 size 64
int FUN_0034D530(){
  // 0x0034d530: addiu $sp, $sp, -80
  // 0x0034d534: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0034d538: VU/COP2 0x7fb30030
  // 0x0034d53c: VU/COP2 0x7fb20020
  // 0x0034d540: VU/COP2 0x7fb10010
  // 0x0034d544: VU/COP2 0x7fb00000
  // 0x0034d548: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0034d54c: lw $s2, -28616($gp)
  // 0x0034d550: lw $v0, -28608($gp)
  // 0x0034d554: addiu $v0, $v0, 112
  // 0x0034d558: ldc1 $f4, 0($v0) // FPU double
  // 0x0034d55c: ldc1 $f5, 16($v0) // FPU double
  // 0x0034d560: ldc1 $f6, 32($v0) // FPU double
  // 0x0034d564: ldc1 $f7, 48($v0) // FPU double
  // 0x0034d568: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x0034d56c: addiu $a1, $s3, 28224
}
