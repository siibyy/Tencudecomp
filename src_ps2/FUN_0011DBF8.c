// Tenchu Wrath of Heaven PS2 - FUN_0011DBF8 size 64
int FUN_0011DBF8(){
  // 0x0011dbf8: unknown op=0x00 raw=0x0004103c
  // 0x0011dbfc: unknown op=0x00 raw=0x0002103f
  // 0x0011dc00: unknown op=0x00 raw=0x0004203f
  // 0x0011dc04: lui $v1, 0x7fff
  // 0x0011dc08: unknown op=0x00 raw=0x00022823
  // 0x0011dc0c: ori $v1, $v1, 0xffff
  // 0x0011dc10: or $v0, $v0, $a1
  // 0x0011dc14: unknown op=0x00 raw=0x00832024
  // 0x0011dc18: srl $v0, $v0, 31
  // 0x0011dc1c: lui $v1, 0x7ff0
  // 0x0011dc20: or $a0, $a0, $v0
  // 0x0011dc24: unknown op=0x00 raw=0x00642023
  // 0x0011dc28: jr $ra
  // 0x0011dc2c: srl $v0, $a0, 31
  // 0x0011dc30: addiu $sp, $sp, -16
  // 0x0011dc34: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
}
