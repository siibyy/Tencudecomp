// Tenchu Wrath of Heaven PS2 - FUN_00166D20 size 64
int FUN_00166D20(){
  // 0x00166d20: addiu $sp, $sp, -176
  // 0x00166d24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00166d28: VU/COP2 0x7fb10020
  // 0x00166d2c: VU/COP2 0x7fb00010
  // 0x00166d30: unknown op=0x39 raw=0xe7b40000
  // 0x00166d34: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00166d38: addiu $s0, $s1, 1744
  // 0x00166d3c: unknown op=0x21 raw=0x848302f2
  // 0x00166d40: unknown op=0x0b raw=0x2c610007
  // 0x00166d44: beq $at, $zero, -> 0x001671ec
  // 0x00166d48: nop
  // 0x00166d4c: lui $a1, 0x0047
  // 0x00166d50: addiu $a1, $a1, -4800
  // 0x00166d54: sll $v1, $v1, 2
  // 0x00166d58: addu $v1, $v1, $a1
  // 0x00166d5c: lw $v1, 0($v1)
}
