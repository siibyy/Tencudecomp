// Tenchu Wrath of Heaven PS2 - FUN_003228B0 size 64
int FUN_003228B0(){
  // 0x003228b0: addiu $sp, $sp, -16
  // 0x003228b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x003228b8: lui $a0, 0x0032
  // 0x003228bc: addiu $a0, $a0, 10560
  // 0x003228c0: addiu $a1, $zero, 23000
  // 0x003228c4: addiu $a2, $zero, 15568
  // 0x003228c8: lui $a3, 0x0047
  // 0x003228cc: addiu $a3, $a3, 28384
  // 0x003228d0: jal 0x002e37c0
  // 0x003228d4: nop
  // 0x003228d8: beq $v0, $zero, -> 0x0032291c
  // 0x003228dc: nop
  // 0x003228e0: lui $v1, 0x0032
  // 0x003228e4: addiu $v1, $v1, 10736
  // 0x003228e8: sw $v1, 4($v0)
  // 0x003228ec: addiu $v1, $zero, 17
}
