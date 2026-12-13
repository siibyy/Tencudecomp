// Tenchu Wrath of Heaven PS2 - FUN_002F1B10 size 64
int FUN_002F1B10(){
  // 0x002f1b10: addiu $sp, $sp, -80
  // 0x002f1b14: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002f1b18: VU/COP2 0x7fb20020
  // 0x002f1b1c: VU/COP2 0x7fb10010
  // 0x002f1b20: VU/COP2 0x7fb00000
  // 0x002f1b24: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002f1b28: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002f1b2c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002f1b30: beq $zero, $zero, -> 0x002f1e8c
  // 0x002f1b34: nop
  // 0x002f1b38: sll $v1, $s0, 1
  // 0x002f1b3c: addu $v1, $v1, $s1
  // 0x002f1b40: unknown op=0x21 raw=0x84640520
  // 0x002f1b44: addiu $v1, $zero, 1
  // 0x002f1b48: beq $a0, $v1, -> 0x002f1d10
  // 0x002f1b4c: nop
}
