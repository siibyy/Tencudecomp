// Tenchu Wrath of Heaven PS2 - FUN_001BDB80 size 64
int FUN_001BDB80(){
  // 0x001bdb80: addiu $sp, $sp, -368
  // 0x001bdb84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001bdb88: VU/COP2 0x7fb20020
  // 0x001bdb8c: VU/COP2 0x7fb10010
  // 0x001bdb90: VU/COP2 0x7fb00000
  // 0x001bdb94: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001bdb98: lw $v1, -28608($gp)
  // 0x001bdb9c: addiu $v1, $v1, 112
  // 0x001bdba0: ldc1 $f4, 0($v1) // FPU double
  // 0x001bdba4: ldc1 $f5, 16($v1) // FPU double
  // 0x001bdba8: ldc1 $f6, 32($v1) // FPU double
  // 0x001bdbac: ldc1 $f7, 48($v1) // FPU double
  // 0x001bdbb0: addiu $v1, $zero, 320
  // 0x001bdbb4: sw $v1, 208($sp)
  // 0x001bdbb8: addiu $v1, $zero, 3336
  // 0x001bdbbc: sh $v1, 198($sp)
}
