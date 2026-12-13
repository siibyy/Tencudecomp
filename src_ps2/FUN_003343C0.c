// Tenchu Wrath of Heaven PS2 - FUN_003343C0 size 64
int FUN_003343C0(){
  // 0x003343c0: addiu $sp, $sp, -16
  // 0x003343c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x003343c8: unknown op=0x21 raw=0x84a30018
  // 0x003343cc: addiu $v0, $zero, 2
  // 0x003343d0: beq $v1, $v0, -> 0x00334470
  // 0x003343d4: nop
  // 0x003343d8: addiu $v0, $zero, 1
  // 0x003343dc: beq $v1, $v0, -> 0x00334420
  // 0x003343e0: nop
  // 0x003343e4: beq $v1, $zero, -> 0x003343f4
  // 0x003343e8: nop
  // 0x003343ec: beq $zero, $zero, -> 0x003344ac
  // 0x003343f0: nop
  // 0x003343f4: lui $v0, 0x42a0
  // 0x003343f8: sw $v0, 16($a1)
  // 0x003343fc: addiu $v0, $zero, 20
}
