// Tenchu Wrath of Heaven PS2 - FUN_00336360 size 64
int FUN_00336360(){
  // 0x00336360: addiu $sp, $sp, -368
  // 0x00336364: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00336368: VU/COP2 0x7fb20020
  // 0x0033636c: VU/COP2 0x7fb10010
  // 0x00336370: VU/COP2 0x7fb00000
  // 0x00336374: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00336378: lw $v1, -28608($gp)
  // 0x0033637c: addiu $v1, $v1, 112
  // 0x00336380: ldc1 $f4, 0($v1) // FPU double
  // 0x00336384: ldc1 $f5, 16($v1) // FPU double
  // 0x00336388: ldc1 $f6, 32($v1) // FPU double
  // 0x0033638c: ldc1 $f7, 48($v1) // FPU double
  // 0x00336390: addiu $v1, $zero, 320
  // 0x00336394: sw $v1, 208($sp)
  // 0x00336398: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0033639c: beq $zero, $zero, -> 0x003365a4
}
