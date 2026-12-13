// Tenchu Wrath of Heaven PS2 - FUN_002D1BA0 size 64
int FUN_002D1BA0(){
  // 0x002d1ba0: addiu $sp, $sp, -32
  // 0x002d1ba4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002d1ba8: VU/COP2 0x7fb00000
  // 0x002d1bac: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002d1bb0: lw $a0, -27768($gp)
  // 0x002d1bb4: unknown op=0x0b raw=0x2c810006
  // 0x002d1bb8: beq $at, $zero, -> 0x002d2000
  // 0x002d1bbc: nop
  // 0x002d1bc0: lui $v1, 0x0047
  // 0x002d1bc4: addiu $v1, $v1, 24384
  // 0x002d1bc8: sll $v0, $a0, 2
  // 0x002d1bcc: addu $v0, $v0, $v1
  // 0x002d1bd0: lw $v0, 0($v0)
  // 0x002d1bd4: jr $v0
  // 0x002d1bd8: nop
  // 0x002d1bdc: daddu $a0, $zero, $zero // 64-bit PS2
}
