// Tenchu Wrath of Heaven PS2 - FUN_00346620 size 64
int FUN_00346620(){
  // 0x00346620: addiu $sp, $sp, -336
  // 0x00346624: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00346628: VU/COP2 0x7fb50050
  // 0x0034662c: VU/COP2 0x7fb40040
  // 0x00346630: VU/COP2 0x7fb30030
  // 0x00346634: VU/COP2 0x7fb20020
  // 0x00346638: VU/COP2 0x7fb10010
  // 0x0034663c: VU/COP2 0x7fb00000
  // 0x00346640: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x00346644: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x00346648: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x0034664c: lw $v1, -28608($gp)
  // 0x00346650: addiu $v1, $v1, 112
  // 0x00346654: ldc1 $f4, 0($v1) // FPU double
  // 0x00346658: ldc1 $f5, 16($v1) // FPU double
  // 0x0034665c: ldc1 $f6, 32($v1) // FPU double
}
