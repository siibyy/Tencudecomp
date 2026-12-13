// Tenchu Wrath of Heaven PS2 - FUN_00359600 size 64
int FUN_00359600(){
  // 0x00359600: addiu $sp, $sp, -16
  // 0x00359604: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00359608: lui $a0, 0x0036
  // 0x0035960c: addiu $a0, $a0, -28976
  // 0x00359610: addiu $a1, $zero, 23001
  // 0x00359614: addiu $a2, $zero, 32
  // 0x00359618: lui $a3, 0x0047
  // 0x0035961c: addiu $a3, $a3, 29400
  // 0x00359620: jal 0x002e37c0
  // 0x00359624: nop
  // 0x00359628: lui $v1, 0x0036
  // 0x0035962c: addiu $v1, $v1, -28944
  // 0x00359630: sw $v1, 4($v0)
  // 0x00359634: addiu $v1, $zero, 17
  // 0x00359638: unknown op=0x28 raw=0xa043001a
  // 0x0035963c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
}
