// Tenchu Wrath of Heaven PS2 - FUN_001024F0 size 64
int FUN_001024F0(){
  // 0x001024f0: addiu $sp, $sp, -16
  // 0x001024f4: addiu $v0, $zero, 1
  // 0x001024f8: bne $a1, $v0, -> 0x00102510
  // 0x001024fc: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00102500: lw $v0, 0($a0)
  // 0x00102504: srl $v0, $v0, 8
  // 0x00102508: beq $zero, $zero, -> 0x0010251c
  // 0x0010250c: andi $v0, $v0, 0x0001
  // 0x00102510: jal 0x00101dc8
  // 0x00102514: nop
  // 0x00102518: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0010251c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00102520: jr $ra
  // 0x00102524: addiu $sp, $sp, 16
  // 0x00102528: addiu $sp, $sp, -16
  // 0x0010252c: addiu $v0, $zero, 1
}
