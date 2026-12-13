// Tenchu Wrath of Heaven PS2 - FUN_0032DBF0 size 64
int FUN_0032DBF0(){
  // 0x0032dbf0: addiu $sp, $sp, -256
  // 0x0032dbf4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0032dbf8: VU/COP2 0x7fb30030
  // 0x0032dbfc: VU/COP2 0x7fb20020
  // 0x0032dc00: VU/COP2 0x7fb10010
  // 0x0032dc04: VU/COP2 0x7fb00000
  // 0x0032dc08: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0032dc0c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0032dc10: lw $v1, -28608($gp)
  // 0x0032dc14: addiu $v1, $v1, 112
  // 0x0032dc18: ldc1 $f4, 0($v1) // FPU double
  // 0x0032dc1c: ldc1 $f5, 16($v1) // FPU double
  // 0x0032dc20: ldc1 $f6, 32($v1) // FPU double
  // 0x0032dc24: ldc1 $f7, 48($v1) // FPU double
  // 0x0032dc28: addiu $v1, $zero, 320
  // 0x0032dc2c: sw $v1, 224($sp)
}
