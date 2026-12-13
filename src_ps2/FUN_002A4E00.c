// Tenchu Wrath of Heaven PS2 - FUN_002A4E00 size 64
int FUN_002A4E00(){
  // 0x002a4e00: addiu $sp, $sp, -32
  // 0x002a4e04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002a4e08: VU/COP2 0x7fb00000
  // 0x002a4e0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002a4e10: bne $s0, $zero, -> 0x002a4e24
  // 0x002a4e14: nop
  // 0x002a4e18: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002a4e1c: beq $zero, $zero, -> 0x002a4ec4
  // 0x002a4e20: nop
  // 0x002a4e24: lw $v1, 1224($s0)
  // 0x002a4e28: lui $v0, 0x1000
  // 0x002a4e2c: unknown op=0x00 raw=0x00621024
  // 0x002a4e30: beq $v0, $zero, -> 0x002a4e44
  // 0x002a4e34: nop
  // 0x002a4e38: addiu $v0, $zero, 2
  // 0x002a4e3c: beq $zero, $zero, -> 0x002a4ec4
}
