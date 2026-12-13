// Tenchu Wrath of Heaven PS2 - FUN_00128B90 size 64
int FUN_00128B90(){
  // 0x00128b90: addiu $sp, $sp, -48
  // 0x00128b94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00128b98: addiu $a0, $sp, 16
  // 0x00128b9c: swc1 $f12, 16($sp) // FPU float
  // 0x00128ba0: jal 0x00128100
  // 0x00128ba4: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x00128ba8: lw $a3, 12($sp)
  // 0x00128bac: lw $a0, 0($sp)
