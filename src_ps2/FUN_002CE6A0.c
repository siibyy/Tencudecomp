// Tenchu Wrath of Heaven PS2 - FUN_002CE6A0 size 64
int FUN_002CE6A0(){
  // 0x002ce6a0: addiu $sp, $sp, -16
  // 0x002ce6a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ce6a8: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x002ce6ac: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002ce6b0: beq $zero, $zero, -> 0x002ce6fc
  // 0x002ce6b4: nop
  // 0x002ce6b8: sll $v1, $a2, 7
  // 0x002ce6bc: lui $v0, 0x0187
  // 0x002ce6c0: addiu $v0, $v0, 3136
  // 0x002ce6c4: addu $a0, $v0, $v1
  // 0x002ce6c8: unknown op=0x25 raw=0x94820000
  // 0x002ce6cc: bne $v0, $zero, -> 0x002ce6f8
  // 0x002ce6d0: nop
  // 0x002ce6d4: addiu $a2, $zero, 128
  // 0x002ce6d8: jal 0x00121b20
  // 0x002ce6dc: nop
}
