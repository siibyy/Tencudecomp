// Tenchu Wrath of Heaven PS2 - FUN_001DDDF0 size 64
int FUN_001DDDF0(){
  // 0x001dddf0: addiu $sp, $sp, -416
  // 0x001dddf4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001dddf8: VU/COP2 0x7fb40040
  // 0x001dddfc: VU/COP2 0x7fb30030
  // 0x001dde00: VU/COP2 0x7fb20020
  // 0x001dde04: VU/COP2 0x7fb10010
  // 0x001dde08: VU/COP2 0x7fb00000
  // 0x001dde0c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001dde10: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001dde14: lw $v1, -28608($gp)
  // 0x001dde18: addiu $v1, $v1, 112
  // 0x001dde1c: ldc1 $f4, 0($v1) // FPU double
  // 0x001dde20: ldc1 $f5, 16($v1) // FPU double
  // 0x001dde24: ldc1 $f6, 32($v1) // FPU double
  // 0x001dde28: ldc1 $f7, 48($v1) // FPU double
  // 0x001dde2c: addiu $v1, $zero, 328
}
