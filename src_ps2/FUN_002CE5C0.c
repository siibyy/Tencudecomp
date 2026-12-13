// Tenchu Wrath of Heaven PS2 - FUN_002CE5C0 size 64
int FUN_002CE5C0(){
  // 0x002ce5c0: addiu $sp, $sp, -48
  // 0x002ce5c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002ce5c8: VU/COP2 0x7fb00010
  // 0x002ce5cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ce5d0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002ce5d4: lw $v1, -27816($gp)
  // 0x002ce5d8: bne $v1, $zero, -> 0x002ce684
  // 0x002ce5dc: nop
  // 0x002ce5e0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002ce5e4: beq $zero, $zero, -> 0x002ce614
  // 0x002ce5e8: nop
  // 0x002ce5ec: sll $a0, $a1, 7
  // 0x002ce5f0: lui $v1, 0x0187
  // 0x002ce5f4: addiu $v1, $v1, 3136
  // 0x002ce5f8: addu $v1, $v1, $a0
  // 0x002ce5fc: unknown op=0x25 raw=0x94630000
}
