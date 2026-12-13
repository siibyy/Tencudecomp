// Tenchu Wrath of Heaven PS2 - FUN_0028EB10 size 64
int FUN_0028EB10(){
  // 0x0028eb10: addiu $sp, $sp, -16
  // 0x0028eb14: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0028eb18: addiu $a1, $zero, 274
  // 0x0028eb1c: addiu $a2, $zero, 1
  // 0x0028eb20: addiu $a3, $zero, 2
  // 0x0028eb24: jal 0x0017d690
  // 0x0028eb28: nop
  // 0x0028eb2c: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x0028eb30: lui $at, 0x004f
  // 0x0028eb34: ld $v1, 19920($at) // PS2 64-bit Load Doubleword
  // 0x0028eb38: sd $v1, 0($v0) // PS2 64-bit Store Doubleword
  // 0x0028eb3c: addiu $v1, $zero, 6
  // 0x0028eb40: sd $v1, 8($v0) // PS2 64-bit Store Doubleword
  // 0x0028eb44: ori $v1, $zero, 0x80ff
  // 0x0028eb48: unknown op=0x00 raw=0x00031c38
  // 0x0028eb4c: ori $v1, $v1, 0xffff
}
