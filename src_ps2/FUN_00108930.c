// Tenchu Wrath of Heaven PS2 - FUN_00108930 size 64
int FUN_00108930(){
  // 0x00108930: addiu $sp, $sp, -48
  // 0x00108934: addiu $v0, $zero, 3
  // 0x00108938: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010893c: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00108940: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00108944: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00108948: lw $v1, 372($s0)
  // 0x0010894c: bne $v1, $v0, -> 0x00108978
  // 0x00108950: addiu $v0, $zero, 2
  // 0x00108954: lw $v0, 288($s0)
  // 0x00108958: beq $v0, $zero, -> 0x00108978
  // 0x0010895c: addiu $v0, $zero, 2
  // 0x00108960: lui $a1, 0x0047
  // 0x00108964: jal 0x0010bbe0
  // 0x00108968: addiu $a1, $a1, -13584
  // 0x0010896c: sw $zero, 288($s0)
}
