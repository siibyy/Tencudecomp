// Tenchu Wrath of Heaven PS2 - FUN_00355160 size 64
int FUN_00355160(){
  // 0x00355160: addiu $sp, $sp, -16
  // 0x00355164: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00355168: lw $v1, -28328($gp)
  // 0x0035516c: addiu $v0, $zero, 200
  // 0x00355170: beq $v1, $v0, -> 0x00355180
  // 0x00355174: nop
  // 0x00355178: beq $zero, $zero, -> 0x003551e8
  // 0x0035517c: nop
  // 0x00355180: lui $v0, 0x0035
  // 0x00355184: addiu $v0, $v0, 22640
  // 0x00355188: lui $at, 0x0183
  // 0x0035518c: sw $v0, 1820($at)
  // 0x00355190: lui $v0, 0x0035
  // 0x00355194: addiu $v0, $v0, 23088
  // 0x00355198: lui $at, 0x0183
  // 0x0035519c: sw $v0, 1816($at)
}
