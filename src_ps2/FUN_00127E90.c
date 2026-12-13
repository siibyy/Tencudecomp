// Tenchu Wrath of Heaven PS2 - FUN_00127E90 size 64
int FUN_00127E90(){
  // 0x00127e90: addiu $sp, $sp, -64
  // 0x00127e94: sd $a0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00127e98: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x00127e9c: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00127ea0: jal 0x00127428
  // 0x00127ea4: addiu $a0, $sp, 32
  // 0x00127ea8: lw $v1, 0($sp)
  // 0x00127eac: unknown op=0x0e raw=0x38620002
  // 0x00127eb0: beq $v0, $zero, -> 0x00127ec0
  // 0x00127eb4: unknown op=0x0b raw=0x2c620002
  // 0x00127eb8: beq $v0, $zero, -> 0x00127ec8
  // 0x00127ebc: lw $v0, 4($sp)
  // 0x00127ec0: beq $zero, $zero, -> 0x00127f24
  // 0x00127ec4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00127ec8: bne $v0, $zero, -> 0x00127f24
  // 0x00127ecc: daddu $v0, $zero, $zero // 64-bit PS2
}
