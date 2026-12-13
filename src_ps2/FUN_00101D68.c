// Tenchu Wrath of Heaven PS2 - FUN_00101D68 size 64
int FUN_00101D68(){
  // 0x00101d68: addiu $sp, $sp, -48
  // 0x00101d6c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00101d70: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00101d74: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00101d78: andi $s0, $a1, 0x0001
  // 0x00101d7c: addiu $a0, $zero, 40
  // 0x00101d80: unknown op=0x00 raw=0x02041018
  // 0x00101d84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00101d88: jal 0x00100868
  // 0x00101d8c: addu $a0, $v0, $s1
  // 0x00101d90: beq $s0, $zero, -> 0x00101da8
  // 0x00101d94: nop
  // 0x00101d98: jal 0x00100ce0
  // 0x00101d9c: addiu $a0, $s1, 448
  // 0x00101da0: beq $zero, $zero, -> 0x00101db4
  // 0x00101da4: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
}
