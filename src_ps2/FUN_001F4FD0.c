// Tenchu Wrath of Heaven PS2 - FUN_001F4FD0 size 64
int FUN_001F4FD0(){
  // 0x001f4fd0: addiu $sp, $sp, -32
  // 0x001f4fd4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001f4fd8: VU/COP2 0x7fb00000
  // 0x001f4fdc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001f4fe0: jal 0x0023bf10
  // 0x001f4fe4: nop
  // 0x001f4fe8: beq $v0, $zero, -> 0x001f5004
  // 0x001f4fec: nop
  // 0x001f4ff0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001f4ff4: jal 0x001619c0
  // 0x001f4ff8: nop
  // 0x001f4ffc: beq $zero, $zero, -> 0x001f5008
  // 0x001f5000: nop
  // 0x001f5004: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001f5008: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001f500c: lq $s0, 0($sp) // PS2 128-bit
}
