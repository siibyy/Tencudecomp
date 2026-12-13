// Tenchu Wrath of Heaven PS2 - FUN_00190C00 size 64
int FUN_00190C00(){
  // 0x00190c00: addiu $sp, $sp, -48
  // 0x00190c04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00190c08: VU/COP2 0x7fb10010
  // 0x00190c0c: VU/COP2 0x7fb00000
  // 0x00190c10: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00190c14: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00190c18: unknown op=0x21 raw=0x8483002e
  // 0x00190c1c: beq $v1, $zero, -> 0x00190cec
  // 0x00190c20: nop
  // 0x00190c24: lw $a0, -28464($gp)
  // 0x00190c28: jal 0x002b5e30
  // 0x00190c2c: nop
  // 0x00190c30: sw $v0, -28464($gp)
  // 0x00190c34: lw $a0, -28464($gp)
  // 0x00190c38: addiu $a1, $zero, 1
  // 0x00190c3c: daddu $a2, $zero, $zero // 64-bit PS2
}
