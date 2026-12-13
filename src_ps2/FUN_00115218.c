// Tenchu Wrath of Heaven PS2 - FUN_00115218 size 64
int FUN_00115218(){
  // 0x00115218: addiu $sp, $sp, -128
  // 0x0011521c: lui $v0, 0x0047
  // 0x00115220: sd $s1, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00115224: sd $s0, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00115228: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0011522c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00115230: unknown op=0x20 raw=0x82030000
  // 0x00115234: beq $v1, $zero, -> 0x00115264
  // 0x00115238: addiu $s1, $v0, -12240
  // 0x0011523c: addiu $v1, $s0, -11
  // 0x00115240: addiu $a0, $a0, 1
  // 0x00115244: unknown op=0x20 raw=0x80820000
  // 0x00115248: nop
  // 0x0011524c: nop
  // 0x00115250: nop
  // 0x00115254: bne $v0, $zero, -> 0x00115240
}
