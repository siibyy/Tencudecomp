// Tenchu Wrath of Heaven PS2 - FUN_00338E20 size 64
int FUN_00338E20(){
  // 0x00338e20: addiu $sp, $sp, -32
  // 0x00338e24: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00338e28: unknown op=0x21 raw=0x84a30032
  // 0x00338e2c: addiu $v0, $zero, 1
  // 0x00338e30: beq $v1, $v0, -> 0x00338ec8
  // 0x00338e34: nop
  // 0x00338e38: beq $v1, $zero, -> 0x00338e48
  // 0x00338e3c: nop
  // 0x00338e40: beq $zero, $zero, -> 0x00338f10
  // 0x00338e44: nop
  // 0x00338e48: addiu $a2, $sp, 16
  // 0x00338e4c: addiu $v1, $a0, 48
  // 0x00338e50: addiu $v0, $a0, 64
  // 0x00338e54: unknown op=0x36 raw=0xd8680000
  // 0x00338e58: unknown op=0x36 raw=0xd8490000
  // 0x00338e5c: unknown op=0x12 raw=0x4be9426c
}
