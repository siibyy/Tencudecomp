// Tenchu Wrath of Heaven PS2 - FUN_001CCE00 size 64
int FUN_001CCE00(){
  // 0x001cce00: addiu $sp, $sp, -48
  // 0x001cce04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001cce08: VU/COP2 0x7fb10010
  // 0x001cce0c: VU/COP2 0x7fb00000
  // 0x001cce10: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001cce14: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x001cce18: beq $zero, $zero, -> 0x001cce64
  // 0x001cce1c: nop
  // 0x001cce20: sll $v0, $s1, 4
  // 0x001cce24: addu $v0, $v0, $s1
  // 0x001cce28: sll $v0, $v0, 4
  // 0x001cce2c: addu $v0, $s0, $v0
  // 0x001cce30: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001cce34: addiu $a1, $v0, 32
  // 0x001cce38: daddu $a2, $s1, $zero // 64-bit PS2
  // 0x001cce3c: jal 0x001cd230
}
