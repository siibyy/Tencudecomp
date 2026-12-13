// Tenchu Wrath of Heaven PS2 - FUN_00328D20 size 64
int FUN_00328D20(){
  // 0x00328d20: addiu $sp, $sp, -288
  // 0x00328d24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00328d28: VU/COP2 0x7fb20020
  // 0x00328d2c: VU/COP2 0x7fb10010
  // 0x00328d30: VU/COP2 0x7fb00000
  // 0x00328d34: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00328d38: lw $v1, -28608($gp)
  // 0x00328d3c: addiu $v1, $v1, 112
  // 0x00328d40: ldc1 $f4, 0($v1) // FPU double
  // 0x00328d44: ldc1 $f5, 16($v1) // FPU double
  // 0x00328d48: ldc1 $f6, 32($v1) // FPU double
  // 0x00328d4c: ldc1 $f7, 48($v1) // FPU double
  // 0x00328d50: addiu $v1, $zero, 64
  // 0x00328d54: sw $v1, 136($sp)
  // 0x00328d58: lui $v1, 0x1080
  // 0x00328d5c: ori $v1, $v1, 0x8080
}
