// Tenchu Wrath of Heaven PS2 - FUN_001D5FC0 size 64
int FUN_001D5FC0(){
  // 0x001d5fc0: addiu $sp, $sp, -16
  // 0x001d5fc4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001d5fc8: lui $a0, 0x001d
  // 0x001d5fcc: addiu $a0, $a0, 24592
  // 0x001d5fd0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001d5fd4: addiu $a2, $zero, 36
  // 0x001d5fd8: lui $a3, 0x0047
  // 0x001d5fdc: addiu $a3, $a3, -1952
  // 0x001d5fe0: jal 0x002e37c0
  // 0x001d5fe4: nop
  // 0x001d5fe8: beq $v0, $zero, -> 0x001d6000
  // 0x001d5fec: nop
  // 0x001d5ff0: addiu $v1, $zero, 17
  // 0x001d5ff4: unknown op=0x28 raw=0xa043001a
  // 0x001d5ff8: addiu $v1, $zero, 50
  // 0x001d5ffc: unknown op=0x29 raw=0xa4430020
}
