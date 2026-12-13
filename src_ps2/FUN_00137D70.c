// Tenchu Wrath of Heaven PS2 - FUN_00137D70 size 64
int FUN_00137D70(){
  // 0x00137d70: addiu $sp, $sp, -32
  // 0x00137d74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00137d78: VU/COP2 0x7fb00000
  // 0x00137d7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00137d80: unknown op=0x21 raw=0x848202f2
  // 0x00137d84: unknown op=0x0b raw=0x2c410007
  // 0x00137d88: beq $at, $zero, -> 0x00137eec
  // 0x00137d8c: nop
  // 0x00137d90: lui $v1, 0x0047
  // 0x00137d94: addiu $v1, $v1, -6032
  // 0x00137d98: sll $v0, $v0, 2
  // 0x00137d9c: addu $v0, $v0, $v1
  // 0x00137da0: lw $v0, 0($v0)
  // 0x00137da4: jr $v0
  // 0x00137da8: nop
  // 0x00137dac: addiu $v0, $zero, 116
}
