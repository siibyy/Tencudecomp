// Tenchu Wrath of Heaven PS2 - FUN_0032EA00 size 64
int FUN_0032EA00(){
  // 0x0032ea00: addiu $sp, $sp, -64
  // 0x0032ea04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0032ea08: VU/COP2 0x7fb20020
  // 0x0032ea0c: VU/COP2 0x7fb10010
  // 0x0032ea10: VU/COP2 0x7fb00000
  // 0x0032ea14: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0032ea18: addiu $s1, $zero, 1
  // 0x0032ea1c: unknown op=0x21 raw=0x848300fe
  // 0x0032ea20: unknown op=0x0a raw=0x28610010
  // 0x0032ea24: beq $at, $zero, -> 0x0032eb40
  // 0x0032ea28: nop
  // 0x0032ea2c: lw $a0, -28464($gp)
  // 0x0032ea30: jal 0x002b5e30
  // 0x0032ea34: nop
  // 0x0032ea38: sw $v0, -28464($gp)
  // 0x0032ea3c: lw $a0, -28464($gp)
}
