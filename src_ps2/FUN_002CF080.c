// Tenchu Wrath of Heaven PS2 - FUN_002CF080 size 64
int FUN_002CF080(){
  // 0x002cf080: addiu $sp, $sp, -144
  // 0x002cf084: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cf088: addiu $v0, $zero, 255
  // 0x002cf08c: lui $at, 0x0187
  // 0x002cf090: sw $v0, 1988($at)
  // 0x002cf094: addiu $a0, $sp, 16
  // 0x002cf098: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cf09c: addiu $a2, $zero, 128
  // 0x002cf0a0: jal 0x00121cd8
  // 0x002cf0a4: nop
  // 0x002cf0a8: addiu $v0, $zero, 384
  // 0x002cf0ac: unknown op=0x29 raw=0xa7a20010
  // 0x002cf0b0: sw $zero, 20($sp)
  // 0x002cf0b4: addiu $a0, $sp, 16
  // 0x002cf0b8: jal 0x002ce6a0
  // 0x002cf0bc: nop
}
