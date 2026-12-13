// Tenchu Wrath of Heaven PS2 - FUN_001B2C20 size 64
int FUN_001B2C20(){
  // 0x001b2c20: addiu $sp, $sp, -64
  // 0x001b2c24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b2c28: VU/COP2 0x7fb20020
  // 0x001b2c2c: VU/COP2 0x7fb10010
  // 0x001b2c30: VU/COP2 0x7fb00000
  // 0x001b2c34: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x001b2c38: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001b2c3c: beq $zero, $zero, -> 0x001b2c94
  // 0x001b2c40: nop
  // 0x001b2c44: lw $v1, -29056($gp)
  // 0x001b2c48: sll $v0, $s0, 1
  // 0x001b2c4c: addu $v0, $v0, $v1
  // 0x001b2c50: unknown op=0x21 raw=0x84420048
  // 0x001b2c54: beq $v0, $zero, -> 0x001b2c90
  // 0x001b2c58: nop
  // 0x001b2c5c: sll $a2, $s0, 2
}
