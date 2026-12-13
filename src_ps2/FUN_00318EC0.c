// Tenchu Wrath of Heaven PS2 - FUN_00318EC0 size 64
int FUN_00318EC0(){
  // 0x00318ec0: addiu $sp, $sp, -16
  // 0x00318ec4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00318ec8: lui $a0, 0x0032
  // 0x00318ecc: addiu $a0, $a0, -28928
  // 0x00318ed0: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x00318ed4: addiu $a2, $zero, 3
  // 0x00318ed8: jal 0x0028ae70
  // 0x00318edc: nop
  // 0x00318ee0: beq $v0, $zero, -> 0x00318ef0
  // 0x00318ee4: nop
  // 0x00318ee8: unknown op=0x29 raw=0xa44000a4
  // 0x00318eec: sw $zero, 196($v0)
  // 0x00318ef0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00318ef4: addiu $sp, $sp, 16
  // 0x00318ef8: jr $ra
  // 0x00318efc: nop
}
