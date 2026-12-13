// Tenchu Wrath of Heaven PS2 - FUN_001E1400 size 64
int FUN_001E1400(){
  // 0x001e1400: addiu $sp, $sp, -304
  // 0x001e1404: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e1408: VU/COP2 0x7fb30030
  // 0x001e140c: VU/COP2 0x7fb20020
  // 0x001e1410: VU/COP2 0x7fb10010
  // 0x001e1414: VU/COP2 0x7fb00000
  // 0x001e1418: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001e141c: lw $v1, -28608($gp)
  // 0x001e1420: addiu $v1, $v1, 112
  // 0x001e1424: ldc1 $f4, 0($v1) // FPU double
  // 0x001e1428: ldc1 $f5, 16($v1) // FPU double
  // 0x001e142c: ldc1 $f6, 32($v1) // FPU double
  // 0x001e1430: ldc1 $f7, 48($v1) // FPU double
  // 0x001e1434: addiu $v1, $zero, 328
  // 0x001e1438: sw $v1, 224($sp)
  // 0x001e143c: addiu $v1, $zero, 8
}
