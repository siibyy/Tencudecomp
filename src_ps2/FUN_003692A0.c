// Tenchu Wrath of Heaven PS2 - FUN_003692A0 size 64
int FUN_003692A0(){
  // 0x003692a0: addiu $sp, $sp, -416
  // 0x003692a4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x003692a8: VU/COP2 0x7fb40040
  // 0x003692ac: VU/COP2 0x7fb30030
  // 0x003692b0: VU/COP2 0x7fb20020
  // 0x003692b4: VU/COP2 0x7fb10010
  // 0x003692b8: VU/COP2 0x7fb00000
  // 0x003692bc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x003692c0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x003692c4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x003692c8: lw $v1, -28608($gp)
  // 0x003692cc: addiu $v1, $v1, 112
  // 0x003692d0: ldc1 $f4, 0($v1) // FPU double
  // 0x003692d4: ldc1 $f5, 16($v1) // FPU double
  // 0x003692d8: ldc1 $f6, 32($v1) // FPU double
  // 0x003692dc: ldc1 $f7, 48($v1) // FPU double
}
