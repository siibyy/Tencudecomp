// Tenchu Wrath of Heaven PS2 - FUN_00304CD0 size 64
int FUN_00304CD0(){
  // 0x00304cd0: addiu $sp, $sp, -48
  // 0x00304cd4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00304cd8: VU/COP2 0x7fb00000
  // 0x00304cdc: addiu $v0, $sp, 32
  // 0x00304ce0: unknown op=0x3e raw=0xf8400000
  // 0x00304ce4: unknown op=0x24 raw=0x90900004
  // 0x00304ce8: lui $at, 0x0187
  // 0x00304cec: lw $v1, 14560($at)
  // 0x00304cf0: addiu $v0, $s0, 1
  // 0x00304cf4: unknown op=0x00 raw=0x0062082a
  // 0x00304cf8: beq $at, $zero, -> 0x00304d08
  // 0x00304cfc: nop
  // 0x00304d00: lui $at, 0x0187
  // 0x00304d04: sw $v0, 14560($at)
  // 0x00304d08: andi $v1, $s0, 0xffff
  // 0x00304d0c: sll $v0, $v1, 1
}
