// Tenchu Wrath of Heaven PS2 - FUN_00175B80 size 64
int FUN_00175B80(){
  // 0x00175b80: addiu $sp, $sp, -16
  // 0x00175b84: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00175b88: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00175b8c: jal 0x0010d1e0
  // 0x00175b90: nop
  // 0x00175b94: lw $v1, -28788($gp)
  // 0x00175b98: sll $v0, $v1, 3
  // 0x00175b9c: addu $v0, $v0, $v1
  // 0x00175ba0: sll $a0, $v0, 6
  // 0x00175ba4: lui $v0, 0x0057
  // 0x00175ba8: addiu $v0, $v0, 29952
  // 0x00175bac: addu $a0, $v0, $a0
  // 0x00175bb0: lui $v0, 0x3000
  // 0x00175bb4: or $a0, $a0, $v0
  // 0x00175bb8: sw $a0, -29136($gp)
  // 0x00175bbc: sll $a0, $v1, 10
}
