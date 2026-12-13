// Tenchu Wrath of Heaven PS2 - FUN_001B4BD0 size 64
int FUN_001B4BD0(){
  // 0x001b4bd0: addiu $sp, $sp, -48
  // 0x001b4bd4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b4bd8: VU/COP2 0x7fb10010
  // 0x001b4bdc: VU/COP2 0x7fb00000
  // 0x001b4be0: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x001b4be4: beq $zero, $zero, -> 0x001b4c34
  // 0x001b4be8: nop
  // 0x001b4bec: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001b4bf0: beq $zero, $zero, -> 0x001b4c14
  // 0x001b4bf4: nop
  // 0x001b4bf8: sll $v1, $s1, 4
  // 0x001b4bfc: lui $v0, 0x0039
  // 0x001b4c00: addiu $v0, $v0, 14256
  // 0x001b4c04: addu $a0, $v0, $v1
  // 0x001b4c08: jal 0x001b4c60
  // 0x001b4c0c: nop
}
