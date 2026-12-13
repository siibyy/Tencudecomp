// Tenchu Wrath of Heaven PS2 - FUN_002234C0 size 64
int FUN_002234C0(){
  // 0x002234c0: addiu $sp, $sp, -32
  // 0x002234c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002234c8: VU/COP2 0x7fb00000
  // 0x002234cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002234d0: jal 0x00163050
  // 0x002234d4: nop
  // 0x002234d8: beq $v0, $zero, -> 0x002234ec
  // 0x002234dc: nop
  // 0x002234e0: addiu $v0, $zero, 1
  // 0x002234e4: beq $zero, $zero, -> 0x002234fc
  // 0x002234e8: nop
  // 0x002234ec: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002234f0: jal 0x00223260
  // 0x002234f4: nop
  // 0x002234f8: unknown op=0x00 raw=0x0002102b
  // 0x002234fc: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
