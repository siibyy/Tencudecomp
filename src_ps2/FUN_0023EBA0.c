// Tenchu Wrath of Heaven PS2 - FUN_0023EBA0 size 64
int FUN_0023EBA0(){
  // 0x0023eba0: addiu $sp, $sp, -32
  // 0x0023eba4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023eba8: VU/COP2 0x7fb00000
  // 0x0023ebac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023ebb0: jal 0x0023bf10
  // 0x0023ebb4: nop
  // 0x0023ebb8: bne $v0, $zero, -> 0x0023ebcc
  // 0x0023ebbc: nop
  // 0x0023ebc0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0023ebc4: beq $zero, $zero, -> 0x0023ebf8
  // 0x0023ebc8: nop
  // 0x0023ebcc: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0023ebd0: jal 0x0023eae0
  // 0x0023ebd4: nop
  // 0x0023ebd8: beq $v0, $zero, -> 0x0023ebec
  // 0x0023ebdc: nop
}
