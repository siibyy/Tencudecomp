// Tenchu Wrath of Heaven PS2 - FUN_0010C128 size 64
int FUN_0010C128(){
  // 0x0010c128: addiu $sp, $sp, -80
  // 0x0010c12c: lui $t6, 0x0fff
  // 0x0010c130: lw $v0, 120($sp)
  // 0x0010c134: ori $t6, $t6, 0xffff
  // 0x0010c138: lw $v1, 112($sp)
  // 0x0010c13c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010c140: unknown op=0x00 raw=0x00621818
  // 0x0010c144: addiu $s0, $zero, -1
  // 0x0010c148: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010c14c: addiu $s2, $zero, 384
  // 0x0010c150: lw $t4, 88($sp)
  // 0x0010c154: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010c158: unknown op=0x00 raw=0x0203802a
  // 0x0010c15c: addiu $v0, $v1, 511
  // 0x0010c160: unknown op=0x00 raw=0x0070100b
  // 0x0010c164: unknown op=0x00 raw=0x018e8824
}
