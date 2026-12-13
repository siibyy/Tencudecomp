// Tenchu Wrath of Heaven PS2 - FUN_00377600 size 64
int FUN_00377600(){
  // 0x00377600: addiu $sp, $sp, -256
  // 0x00377604: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00377608: VU/COP2 0x7fb30030
  // 0x0037760c: VU/COP2 0x7fb20020
  // 0x00377610: VU/COP2 0x7fb10010
  // 0x00377614: VU/COP2 0x7fb00000
  // 0x00377618: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0037761c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00377620: lw $v1, -28608($gp)
  // 0x00377624: addiu $v1, $v1, 112
  // 0x00377628: ldc1 $f4, 0($v1) // FPU double
  // 0x0037762c: ldc1 $f5, 16($v1) // FPU double
  // 0x00377630: ldc1 $f6, 32($v1) // FPU double
  // 0x00377634: ldc1 $f7, 48($v1) // FPU double
  // 0x00377638: addiu $v1, $zero, 320
  // 0x0037763c: sw $v1, 224($sp)
}
