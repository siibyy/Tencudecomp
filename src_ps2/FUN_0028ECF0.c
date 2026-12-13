// Tenchu Wrath of Heaven PS2 - FUN_0028ECF0 size 64
int FUN_0028ECF0(){
  // 0x0028ecf0: addiu $sp, $sp, -16
  // 0x0028ecf4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0028ecf8: addiu $a1, $zero, 346
  // 0x0028ecfc: addiu $a2, $zero, 1
  // 0x0028ed00: addiu $a3, $zero, 2
  // 0x0028ed04: jal 0x0017d690
  // 0x0028ed08: nop
  // 0x0028ed0c: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x0028ed10: lui $at, 0x004f
  // 0x0028ed14: ld $v1, 19920($at) // PS2 64-bit Load Doubleword
  // 0x0028ed18: sd $v1, 0($v0) // PS2 64-bit Store Doubleword
  // 0x0028ed1c: addiu $v1, $zero, 6
  // 0x0028ed20: sd $v1, 8($v0) // PS2 64-bit Store Doubleword
  // 0x0028ed24: addiu $v0, $a0, 16
  // 0x0028ed28: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0028ed2c: addiu $sp, $sp, 16
}
