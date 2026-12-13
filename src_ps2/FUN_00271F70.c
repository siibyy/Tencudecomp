// Tenchu Wrath of Heaven PS2 - FUN_00271F70 size 64
int FUN_00271F70(){
  // 0x00271f70: addiu $sp, $sp, -16
  // 0x00271f74: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00271f78: unknown op=0x25 raw=0x97829034
  // 0x00271f7c: bne $v0, $zero, -> 0x00271f98
  // 0x00271f80: nop
  // 0x00271f84: lui $v0, 0x4016
  // 0x00271f88: ori $v0, $v0, 0xcbe4
  // 0x00271f8c: unknown op=0x11 raw=0x44826000
  // 0x00271f90: beq $zero, $zero, -> 0x00271fa4
  // 0x00271f94: nop
  // 0x00271f98: lui $v0, 0x3e86
  // 0x00271f9c: ori $v0, $v0, 0x0a92
  // 0x00271fa0: unknown op=0x11 raw=0x44826000
  // 0x00271fa4: jal 0x00271eb0
  // 0x00271fa8: nop
  // 0x00271fac: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
}
