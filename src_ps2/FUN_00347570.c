// Tenchu Wrath of Heaven PS2 - FUN_00347570 size 64
int FUN_00347570(){
  // 0x00347570: addiu $sp, $sp, -256
  // 0x00347574: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00347578: VU/COP2 0x7fb30030
  // 0x0034757c: VU/COP2 0x7fb20020
  // 0x00347580: VU/COP2 0x7fb10010
  // 0x00347584: VU/COP2 0x7fb00000
  // 0x00347588: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0034758c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00347590: lw $v1, -28608($gp)
  // 0x00347594: addiu $v1, $v1, 112
  // 0x00347598: ldc1 $f4, 0($v1) // FPU double
  // 0x0034759c: ldc1 $f5, 16($v1) // FPU double
  // 0x003475a0: ldc1 $f6, 32($v1) // FPU double
  // 0x003475a4: ldc1 $f7, 48($v1) // FPU double
  // 0x003475a8: addiu $v1, $zero, 320
  // 0x003475ac: sw $v1, 224($sp)
}
