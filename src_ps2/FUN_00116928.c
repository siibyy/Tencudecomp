// Tenchu Wrath of Heaven PS2 - FUN_00116928 size 64
int FUN_00116928(){
  // 0x00116928: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x0011692c: addiu $v1, $zero, 112
  // 0x00116930: addiu $a0, $zero, 28
  // 0x00116934: MMI PS2 0x70e31818
  // 0x00116938: unknown op=0x00 raw=0x00a42018
  // 0x0011693c: lui $v0, 0x0050
  // 0x00116940: addiu $sp, $sp, -64
  // 0x00116944: addiu $v0, $v0, -7984
  // 0x00116948: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011694c: addiu $v0, $v0, 16
  // 0x00116950: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00116954: addu $a0, $a0, $v1
  // 0x00116958: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011695c: addu $s1, $a0, $v0
  // 0x00116960: lw $v1, 0($s1)
  // 0x00116964: beq $v1, $zero, -> 0x001169cc
}
