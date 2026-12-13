// Tenchu Wrath of Heaven PS2 - FUN_0035B4F0 size 64
int FUN_0035B4F0(){
  // 0x0035b4f0: addiu $sp, $sp, -256
  // 0x0035b4f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0035b4f8: VU/COP2 0x7fb20020
  // 0x0035b4fc: VU/COP2 0x7fb10010
  // 0x0035b500: VU/COP2 0x7fb00000
  // 0x0035b504: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0035b508: lw $v1, -28608($gp)
  // 0x0035b50c: addiu $v1, $v1, 112
  // 0x0035b510: ldc1 $f4, 0($v1) // FPU double
  // 0x0035b514: ldc1 $f5, 16($v1) // FPU double
  // 0x0035b518: ldc1 $f6, 32($v1) // FPU double
  // 0x0035b51c: ldc1 $f7, 48($v1) // FPU double
  // 0x0035b520: addiu $v1, $zero, 320
  // 0x0035b524: sw $v1, 208($sp)
  // 0x0035b528: addiu $v1, $zero, 1032
  // 0x0035b52c: sh $v1, 200($sp)
}
