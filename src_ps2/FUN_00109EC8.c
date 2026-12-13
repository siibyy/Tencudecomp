// Tenchu Wrath of Heaven PS2 - FUN_00109EC8 size 64
int FUN_00109EC8(){
  // 0x00109ec8: daddu $a2, $a0, $zero // 64-bit PS2
  // 0x00109ecc: ld $v0, 0($a2) // PS2 64-bit Load Doubleword
  // 0x00109ed0: lw $v1, 16($a2)
  // 0x00109ed4: dsllv $v0, $v0, $a1 // PS2 64-bit var
  // 0x00109ed8: subu $v1, $v1, $a1
  // 0x00109edc: sd $v0, 0($a2) // PS2 64-bit Store Doubleword
  // 0x00109ee0: sltiu $a0, $v1, 57
  // 0x00109ee4: beq $a0, $zero, -> 0x00109f4c
  // 0x00109ee8: sw $v1, 16($a2)
  // 0x00109eec: lw $t0, 36($a2)
  // 0x00109ef0: daddu $t1, $a1, $zero // 64-bit PS2
  // 0x00109ef4: ld $t2, 24($a2) // PS2 64-bit Load Doubleword
  // 0x00109ef8: lw $a1, 12($a2)
  // 0x00109efc: addiu $v0, $zero, 56
  // 0x00109f00: lw $a3, 16($a2)
  // 0x00109f04: lbu $v1, 0($a1)
}
