// Tenchu Wrath of Heaven PS2 - FUN_0010B7D0 size 64
int FUN_0010B7D0(){
  // 0x0010b7d0: addiu $sp, $sp, -16
  // 0x0010b7d4: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x0010b7d8: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b7dc: addiu $v1, $zero, 3
  // 0x0010b7e0: lw $a0, 64($a3)
  // 0x0010b7e4: lw $v0, 372($a0)
  // 0x0010b7e8: beq $v0, $v1, -> 0x0010b800
  // 0x0010b7ec: nop
  // 0x0010b7f0: jal 0x0010b818
  // 0x0010b7f4: daddu $a0, $a3, $zero // 64-bit PS2
  // 0x0010b7f8: beq $zero, $zero, -> 0x0010b80c
  // 0x0010b7fc: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0010b800: jal 0x0010b6b8
  // 0x0010b804: daddu $a0, $a3, $zero // 64-bit PS2
  // 0x0010b808: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0010b80c: jr $ra
}
