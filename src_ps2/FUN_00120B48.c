// Tenchu Wrath of Heaven PS2 - FUN_00120B48 size 64
int FUN_00120B48(){
  // 0x00120b48: lui $v0, 0x0047
  // 0x00120b4c: jr $ra
  // 0x00120b50: addiu $v0, $v0, -8288
  // 0x00120b54: nop
  // 0x00120b58: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00120b5c: lui $v1, 0x0038
  // 0x00120b60: addiu $sp, $sp, -16
  // 0x00120b64: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x00120b68: lw $a0, -9604($v1)
  // 0x00120b6c: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00120b70: jal 0x00120ac0
  // 0x00120b74: daddu $a1, $v0, $zero // 64-bit PS2
  // 0x00120b78: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00120b7c: jr $ra
  // 0x00120b80: addiu $sp, $sp, 16
  // 0x00120b84: nop
}
