// Tenchu Wrath of Heaven PS2 - FUN_002CEC40 size 64
int FUN_002CEC40(){
  // 0x002cec40: addiu $sp, $sp, -160
  // 0x002cec44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002cec48: VU/COP2 0x7fb00000
  // 0x002cec4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002cec50: jal 0x002ce860
  // 0x002cec54: nop
  // 0x002cec58: addiu $v1, $zero, 2
  // 0x002cec5c: beq $v0, $v1, -> 0x002cec70
  // 0x002cec60: nop
  // 0x002cec64: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002cec68: beq $zero, $zero, -> 0x002cecd8
  // 0x002cec6c: nop
  // 0x002cec70: unknown op=0x29 raw=0xa790900c
  // 0x002cec74: addiu $a0, $sp, 32
  // 0x002cec78: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cec7c: addiu $a2, $zero, 128
}
