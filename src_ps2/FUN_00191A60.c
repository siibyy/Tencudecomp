// Tenchu Wrath of Heaven PS2 - FUN_00191A60 size 64
int FUN_00191A60(){
  // 0x00191a60: addiu $sp, $sp, -16
  // 0x00191a64: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00191a68: addiu $a0, $zero, 6
  // 0x00191a6c: addiu $a1, $zero, 1
  // 0x00191a70: jal 0x00240520
  // 0x00191a74: nop
  // 0x00191a78: lw $a0, -28464($gp)
  // 0x00191a7c: jal 0x002b5e30
  // 0x00191a80: nop
  // 0x00191a84: sw $v0, -28464($gp)
  // 0x00191a88: lw $a0, -28464($gp)
  // 0x00191a8c: addiu $a1, $zero, 1
  // 0x00191a90: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x00191a94: jal 0x002b7550
  // 0x00191a98: nop
  // 0x00191a9c: sw $v0, -28464($gp)
}
