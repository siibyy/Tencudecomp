// Tenchu Wrath of Heaven PS2 - FUN_001DA700 size 64
int FUN_001DA700(){
  // 0x001da700: addiu $sp, $sp, -256
  // 0x001da704: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001da708: VU/COP2 0x7fb30030
  // 0x001da70c: VU/COP2 0x7fb20020
  // 0x001da710: VU/COP2 0x7fb10010
  // 0x001da714: VU/COP2 0x7fb00000
  // 0x001da718: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001da71c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001da720: lw $v1, -28608($gp)
  // 0x001da724: addiu $v1, $v1, 112
  // 0x001da728: ldc1 $f4, 0($v1) // FPU double
  // 0x001da72c: ldc1 $f5, 16($v1) // FPU double
  // 0x001da730: ldc1 $f6, 32($v1) // FPU double
  // 0x001da734: ldc1 $f7, 48($v1) // FPU double
  // 0x001da738: addiu $v1, $zero, 320
  // 0x001da73c: sw $v1, 224($sp)
}
