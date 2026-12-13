// Tenchu Wrath of Heaven PS2 - FUN_0011FF40 size 64
int FUN_0011FF40(){
  // 0x0011ff40: addiu $sp, $sp, -64
  // 0x0011ff44: addiu $v0, $zero, 88
  // 0x0011ff48: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011ff4c: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011ff50: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0011ff54: unknown op=0x00 raw=0x02229018
  // 0x0011ff58: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011ff5c: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0011ff60: jal 0x001211f0
  // 0x0011ff64: addiu $a1, $s2, 12
  // 0x0011ff68: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0011ff6c: beq $s0, $zero, -> 0x0011ff98
  // 0x0011ff70: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0011ff74: addiu $v0, $s0, 12
  // 0x0011ff78: sw $s1, 4($s0)
  // 0x0011ff7c: sw $zero, 0($s0)
}
