// Tenchu Wrath of Heaven PS2 - FUN_00359060 size 64
int FUN_00359060(){
  // 0x00359060: addiu $sp, $sp, -720
  // 0x00359064: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00359068: VU/COP2 0x7fb00000
  // 0x0035906c: lui $v0, 0x0045
  // 0x00359070: addiu $v0, $v0, 24032
  // 0x00359074: addiu $v1, $sp, 288
  // 0x00359078: lq $v0, 0($v0) // PS2 128-bit
  // 0x0035907c: VU/COP2 0x7c620000
  // 0x00359080: addiu $v0, $zero, 2
  // 0x00359084: beq $a1, $v0, -> 0x00359098
  // 0x00359088: nop
  // 0x0035908c: lw $s0, -28576($gp)
  // 0x00359090: beq $zero, $zero, -> 0x003590a0
  // 0x00359094: nop
  // 0x00359098: lw $s0, -28592($gp)
  // 0x0035909c: nop
}
