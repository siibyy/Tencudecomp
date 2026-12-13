// Tenchu Wrath of Heaven PS2 - FUN_0014ECF0 size 64
int FUN_0014ECF0(){
  // 0x0014ecf0: addiu $sp, $sp, -32
  // 0x0014ecf4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0014ecf8: VU/COP2 0x7fb00000
  // 0x0014ecfc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0014ed00: jal 0x00151610
  // 0x0014ed04: nop
  // 0x0014ed08: andi $v1, $v0, 0x0001
  // 0x0014ed0c: ori $a0, $zero, 0x8001
  // 0x0014ed10: addiu $v0, $zero, 8193
  // 0x0014ed14: unknown op=0x00 raw=0x0043200a
  // 0x0014ed18: sw $a0, 1288($s0)
  // 0x0014ed1c: addiu $v0, $zero, 1
  // 0x0014ed20: unknown op=0x29 raw=0xa60202f6
  // 0x0014ed24: addiu $v0, $zero, 41
  // 0x0014ed28: unknown op=0x29 raw=0xa60204f8
  // 0x0014ed2c: addiu $v0, $zero, 30
}
