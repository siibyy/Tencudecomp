// Tenchu Wrath of Heaven PS2 - FUN_001A2C30 size 64
int FUN_001A2C30(){
  // 0x001a2c30: addiu $sp, $sp, -80
  // 0x001a2c34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001a2c38: VU/COP2 0x7fb30030
  // 0x001a2c3c: VU/COP2 0x7fb20020
  // 0x001a2c40: VU/COP2 0x7fb10010
  // 0x001a2c44: VU/COP2 0x7fb00000
  // 0x001a2c48: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a2c4c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a2c50: addiu $s0, $zero, 1
  // 0x001a2c54: unknown op=0x21 raw=0x84a3053c
  // 0x001a2c58: beq $v1, $zero, -> 0x001a2d60
  // 0x001a2c5c: nop
  // 0x001a2c60: lw $a0, -28464($gp)
  // 0x001a2c64: jal 0x002b5e30
  // 0x001a2c68: nop
  // 0x001a2c6c: sw $v0, -28464($gp)
}
