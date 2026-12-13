// Tenchu Wrath of Heaven PS2 - FUN_00373240 size 64
int FUN_00373240(){
  // 0x00373240: addiu $sp, $sp, -16
  // 0x00373244: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00373248: lw $v1, -28328($gp)
  // 0x0037324c: addiu $v0, $zero, 200
  // 0x00373250: beq $v1, $v0, -> 0x00373260
  // 0x00373254: nop
  // 0x00373258: beq $zero, $zero, -> 0x003732e0
  // 0x0037325c: nop
  // 0x00373260: lui $v0, 0x0037
  // 0x00373264: addiu $v0, $v0, 13536
  // 0x00373268: lui $at, 0x0183
  // 0x0037326c: sw $v0, 1820($at)
  // 0x00373270: lui $at, 0x0183
  // 0x00373274: sw $zero, 1816($at)
  // 0x00373278: lui $at, 0x0183
  // 0x0037327c: sw $zero, 1828($at)
}
