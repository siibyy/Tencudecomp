// Tenchu Wrath of Heaven PS2 - FUN_00257940 size 64
int FUN_00257940(){
  // 0x00257940: addiu $sp, $sp, -64
  // 0x00257944: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00257948: VU/COP2 0x7fb10010
  // 0x0025794c: VU/COP2 0x7fb00000
  // 0x00257950: addiu $v0, $zero, 32
  // 0x00257954: sw $v0, 60($sp)
  // 0x00257958: lw $v0, -28328($gp)
  // 0x0025795c: unknown op=0x0b raw=0x2c410006
  // 0x00257960: beq $at, $zero, -> 0x00257d14
  // 0x00257964: nop
  // 0x00257968: lui $v1, 0x0047
  // 0x0025796c: addiu $v1, $v1, 2912
  // 0x00257970: sll $v0, $v0, 2
  // 0x00257974: addu $v0, $v0, $v1
  // 0x00257978: lw $v0, 0($v0)
  // 0x0025797c: jr $v0
}
