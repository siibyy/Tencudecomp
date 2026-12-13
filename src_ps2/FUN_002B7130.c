// Tenchu Wrath of Heaven PS2 - FUN_002B7130 size 64
int FUN_002B7130(){
  // 0x002b7130: addiu $sp, $sp, -48
  // 0x002b7134: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002b7138: VU/COP2 0x7fb10010
  // 0x002b713c: VU/COP2 0x7fb00000
  // 0x002b7140: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002b7144: addiu $s0, $zero, 3
  // 0x002b7148: beq $a1, $s0, -> 0x002b736c
  // 0x002b714c: nop
  // 0x002b7150: addiu $v0, $zero, 2
  // 0x002b7154: beq $a1, $v0, -> 0x002b72c4
  // 0x002b7158: nop
  // 0x002b715c: addiu $v1, $zero, 1
  // 0x002b7160: beq $a1, $v1, -> 0x002b721c
  // 0x002b7164: nop
  // 0x002b7168: beq $a1, $zero, -> 0x002b7170
  // 0x002b716c: nop
}
