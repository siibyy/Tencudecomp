// Tenchu Wrath of Heaven PS2 - FUN_00274BA0 size 64
int FUN_00274BA0(){
  // 0x00274ba0: addiu $sp, $sp, -32
  // 0x00274ba4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00274ba8: VU/COP2 0x7fb00000
  // 0x00274bac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00274bb0: unknown op=0x21 raw=0x848302f2
  // 0x00274bb4: addiu $v0, $zero, 1
  // 0x00274bb8: beq $v1, $v0, -> 0x00274c18
  // 0x00274bbc: nop
  // 0x00274bc0: beq $v1, $zero, -> 0x00274bd0
  // 0x00274bc4: nop
  // 0x00274bc8: beq $zero, $zero, -> 0x00274c68
  // 0x00274bcc: nop
  // 0x00274bd0: sw $zero, 760($s0)
  // 0x00274bd4: addiu $v0, $zero, 125
  // 0x00274bd8: sw $v0, 1752($s0)
  // 0x00274bdc: addiu $v0, $zero, 9
}
