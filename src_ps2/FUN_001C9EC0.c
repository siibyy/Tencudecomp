// Tenchu Wrath of Heaven PS2 - FUN_001C9EC0 size 64
int FUN_001C9EC0(){
  // 0x001c9ec0: addiu $sp, $sp, -240
  // 0x001c9ec4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c9ec8: VU/COP2 0x7fb20020
  // 0x001c9ecc: VU/COP2 0x7fb10010
  // 0x001c9ed0: VU/COP2 0x7fb00000
  // 0x001c9ed4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001c9ed8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001c9edc: lw $v1, -28608($gp)
  // 0x001c9ee0: addiu $v1, $v1, 112
  // 0x001c9ee4: ldc1 $f4, 0($v1) // FPU double
  // 0x001c9ee8: ldc1 $f5, 16($v1) // FPU double
  // 0x001c9eec: ldc1 $f6, 32($v1) // FPU double
  // 0x001c9ef0: ldc1 $f7, 48($v1) // FPU double
  // 0x001c9ef4: addiu $v1, $zero, 320
  // 0x001c9ef8: sw $v1, 208($sp)
  // 0x001c9efc: addiu $v1, $zero, 1544
}
