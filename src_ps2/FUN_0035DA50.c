// Tenchu Wrath of Heaven PS2 - FUN_0035DA50 size 64
int FUN_0035DA50(){
  // 0x0035da50: addiu $sp, $sp, -800
  // 0x0035da54: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0035da58: VU/COP2 0x7fb10020
  // 0x0035da5c: VU/COP2 0x7fb00010
  // 0x0035da60: swc1 $f20, 0($sp) // FPU float
  // 0x0035da64: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0035da68: lw $v0, -28608($gp)
  // 0x0035da6c: addiu $v0, $v0, 112
  // 0x0035da70: ldc1 $f4, 0($v0) // FPU double
  // 0x0035da74: ldc1 $f5, 16($v0) // FPU double
  // 0x0035da78: ldc1 $f6, 32($v0) // FPU double
  // 0x0035da7c: ldc1 $f7, 48($v0) // FPU double
  // 0x0035da80: addiu $v0, $zero, 320
  // 0x0035da84: sw $v0, 208($sp)
  // 0x0035da88: lw $a0, -28464($gp)
  // 0x0035da8c: addiu $a1, $zero, 6
}
