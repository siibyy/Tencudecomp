// Tenchu Wrath of Heaven PS2 - FUN_00173C80 size 64
int FUN_00173C80(){
  // 0x00173c80: addiu $sp, $sp, -32
  // 0x00173c84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00173c88: VU/COP2 0x7fb00000
  // 0x00173c8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00173c90: lui $at, 0x0050
  // 0x00173c94: unknown op=0x25 raw=0x94220e68
  // 0x00173c98: andi $v0, $v0, 0x0002
  // 0x00173c9c: beq $v0, $zero, -> 0x00173cf4
  // 0x00173ca0: nop
  // 0x00173ca4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00173ca8: jal 0x0023c280
  // 0x00173cac: nop
  // 0x00173cb0: lui $v0, 0x0017
  // 0x00173cb4: addiu $v0, $v0, 9088
  // 0x00173cb8: sw $v0, 0($s0)
  // 0x00173cbc: unknown op=0x29 raw=0xa6000778
}
