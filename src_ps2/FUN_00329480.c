// Tenchu Wrath of Heaven PS2 - FUN_00329480 size 64
int FUN_00329480(){
  // 0x00329480: addiu $sp, $sp, -256
  // 0x00329484: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00329488: VU/COP2 0x7fb30030
  // 0x0032948c: VU/COP2 0x7fb20020
  // 0x00329490: VU/COP2 0x7fb10010
  // 0x00329494: VU/COP2 0x7fb00000
  // 0x00329498: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0032949c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x003294a0: lw $v1, -28608($gp)
  // 0x003294a4: addiu $v1, $v1, 112
  // 0x003294a8: ldc1 $f4, 0($v1) // FPU double
  // 0x003294ac: ldc1 $f5, 16($v1) // FPU double
  // 0x003294b0: ldc1 $f6, 32($v1) // FPU double
  // 0x003294b4: ldc1 $f7, 48($v1) // FPU double
  // 0x003294b8: addiu $v1, $zero, 320
  // 0x003294bc: sw $v1, 224($sp)
}
