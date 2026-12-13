// Tenchu Wrath of Heaven PS2 - FUN_0021DC50 size 64
int FUN_0021DC50(){
  // 0x0021dc50: addiu $sp, $sp, -32
  // 0x0021dc54: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0021dc58: VU/COP2 0x7fb00000
  // 0x0021dc5c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021dc60: jal 0x0021de20
  // 0x0021dc64: nop
  // 0x0021dc68: bne $v0, $zero, -> 0x0021dc8c
  // 0x0021dc6c: nop
  // 0x0021dc70: unknown op=0x29 raw=0xa60004f8
  // 0x0021dc74: addiu $v0, $zero, 2
  // 0x0021dc78: unknown op=0x29 raw=0xa60204c4
  // 0x0021dc7c: sw $zero, 1276($s0)
  // 0x0021dc80: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0021dc84: beq $zero, $zero, -> 0x0021de00
  // 0x0021dc88: nop
  // 0x0021dc8c: daddu $a0, $s0, $zero // 64-bit PS2
}
