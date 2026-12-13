// Tenchu Wrath of Heaven PS2 - FUN_00274C90 size 64
int FUN_00274C90(){
  // 0x00274c90: addiu $sp, $sp, -32
  // 0x00274c94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00274c98: VU/COP2 0x7fb00000
  // 0x00274c9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00274ca0: unknown op=0x21 raw=0x848202f2
  // 0x00274ca4: beq $v0, $zero, -> 0x00274cb4
  // 0x00274ca8: nop
  // 0x00274cac: beq $zero, $zero, -> 0x00274cec
  // 0x00274cb0: nop
  // 0x00274cb4: sw $zero, 760($s0)
  // 0x00274cb8: addiu $v0, $zero, 118
  // 0x00274cbc: sw $v0, 1752($s0)
  // 0x00274cc0: addiu $v0, $zero, 9
  // 0x00274cc4: sw $v0, 1788($s0)
  // 0x00274cc8: addiu $v0, $zero, 54
  // 0x00274ccc: unknown op=0x28 raw=0xa2020389
}
