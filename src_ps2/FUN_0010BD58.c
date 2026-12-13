// Tenchu Wrath of Heaven PS2 - FUN_0010BD58 size 64
int FUN_0010BD58(){
  // 0x0010bd58: addiu $sp, $sp, -32
  // 0x0010bd5c: addiu $a1, $zero, 32
  // 0x0010bd60: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010bd64: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010bd68: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010bd6c: jal 0x00107e58
  // 0x0010bd70: sw $zero, 212($s0)
  // 0x0010bd74: daddu $v1, $v0, $zero // 64-bit PS2
  // 0x0010bd78: srl $v0, $v1, 8
  // 0x0010bd7c: andi $v0, $v0, 0x0fff
  // 0x0010bd80: srl $v1, $v1, 20
  // 0x0010bd84: sw $v1, 292($s0)
  // 0x0010bd88: unknown op=0x0a raw=0x28440af1
  // 0x0010bd8c: bne $a0, $zero, -> 0x0010bda4
  // 0x0010bd90: sw $v0, 296($s0)
  // 0x0010bd94: lui $a1, 0x0047
}
