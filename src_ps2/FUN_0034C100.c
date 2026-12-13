// Tenchu Wrath of Heaven PS2 - FUN_0034C100 size 64
int FUN_0034C100(){
  // 0x0034c100: addiu $sp, $sp, -240
  // 0x0034c104: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0034c108: VU/COP2 0x7fb20020
  // 0x0034c10c: VU/COP2 0x7fb10010
  // 0x0034c110: VU/COP2 0x7fb00000
  // 0x0034c114: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0034c118: lw $v1, -28608($gp)
  // 0x0034c11c: addiu $v1, $v1, 112
  // 0x0034c120: ldc1 $f4, 0($v1) // FPU double
  // 0x0034c124: ldc1 $f5, 16($v1) // FPU double
  // 0x0034c128: ldc1 $f6, 32($v1) // FPU double
  // 0x0034c12c: ldc1 $f7, 48($v1) // FPU double
  // 0x0034c130: addiu $v1, $zero, 320
  // 0x0034c134: sw $v1, 208($sp)
  // 0x0034c138: addiu $v1, $zero, 2568
  // 0x0034c13c: sh $v1, 198($sp)
}
