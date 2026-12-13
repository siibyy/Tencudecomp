// Tenchu Wrath of Heaven PS2 - FUN_0021E700 size 64
int FUN_0021E700(){
  // 0x0021e700: addiu $sp, $sp, -32
  // 0x0021e704: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0021e708: VU/COP2 0x7fb00000
  // 0x0021e70c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021e710: addiu $a0, $zero, 100
  // 0x0021e714: jal 0x00151650
  // 0x0021e718: nop
  // 0x0021e71c: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0021e720: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0021e724: beq $zero, $zero, -> 0x0021e764
  // 0x0021e728: nop
  // 0x0021e72c: addu $v1, $a1, $s0
  // 0x0021e730: unknown op=0x20 raw=0x80630002
  // 0x0021e734: beq $v1, $zero, -> 0x0021e760
  // 0x0021e738: nop
  // 0x0021e73c: unknown op=0x00 raw=0x00031e3c
}
