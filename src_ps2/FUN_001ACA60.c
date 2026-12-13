// Tenchu Wrath of Heaven PS2 - FUN_001ACA60 size 64
int FUN_001ACA60(){
  // 0x001aca60: addiu $sp, $sp, -272
  // 0x001aca64: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001aca68: VU/COP2 0x7fb30030
  // 0x001aca6c: VU/COP2 0x7fb20020
  // 0x001aca70: VU/COP2 0x7fb10010
  // 0x001aca74: VU/COP2 0x7fb00000
  // 0x001aca78: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001aca7c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001aca80: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001aca84: lw $v1, -28608($gp)
  // 0x001aca88: addiu $v1, $v1, 112
  // 0x001aca8c: ldc1 $f4, 0($v1) // FPU double
  // 0x001aca90: ldc1 $f5, 16($v1) // FPU double
  // 0x001aca94: ldc1 $f6, 32($v1) // FPU double
  // 0x001aca98: ldc1 $f7, 48($v1) // FPU double
  // 0x001aca9c: addiu $v1, $zero, 320
}
