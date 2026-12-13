// Tenchu Wrath of Heaven PS2 - FUN_00272610 size 64
int FUN_00272610(){
  // 0x00272610: addiu $sp, $sp, -16
  // 0x00272614: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00272618: lw $v0, 868($a0)
  // 0x0027261c: unknown op=0x25 raw=0x944300a4
  // 0x00272620: addiu $v0, $zero, 21
  // 0x00272624: beq $v1, $v0, -> 0x0027267c
  // 0x00272628: nop
  // 0x0027262c: addiu $v0, $zero, 17
  // 0x00272630: beq $v1, $v0, -> 0x0027267c
  // 0x00272634: nop
  // 0x00272638: addiu $v0, $zero, 5
  // 0x0027263c: beq $v1, $v0, -> 0x00272660
  // 0x00272640: nop
  // 0x00272644: lui $v0, 0x0027
  // 0x00272648: addiu $v0, $v0, 8176
  // 0x0027264c: sw $v0, 772($a0)
}
