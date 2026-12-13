// Tenchu Wrath of Heaven PS2 - FUN_00116A90 size 64
int FUN_00116A90(){
  // 0x00116a90: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x00116a94: addiu $v1, $zero, 112
  // 0x00116a98: addiu $a0, $zero, 28
  // 0x00116a9c: MMI PS2 0x70e31818
  // 0x00116aa0: unknown op=0x00 raw=0x00a42018
  // 0x00116aa4: addiu $sp, $sp, -48
  // 0x00116aa8: lui $v0, 0x0050
  // 0x00116aac: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00116ab0: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00116ab4: addiu $v0, $v0, -7984
  // 0x00116ab8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00116abc: addu $a0, $a0, $v1
  // 0x00116ac0: addu $v0, $v0, $a0
  // 0x00116ac4: lw $v1, 16($v0)
  // 0x00116ac8: bne $v1, $zero, -> 0x00116ad8
  // 0x00116acc: daddu $s1, $a2, $zero // 64-bit PS2
}
