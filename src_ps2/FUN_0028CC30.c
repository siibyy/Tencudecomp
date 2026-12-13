// Tenchu Wrath of Heaven PS2 - FUN_0028CC30 size 64
int FUN_0028CC30(){
  // 0x0028cc30: addiu $sp, $sp, -48
  // 0x0028cc34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028cc38: VU/COP2 0x7fb00010
  // 0x0028cc3c: unknown op=0x39 raw=0xe7b50004
  // 0x0028cc40: unknown op=0x39 raw=0xe7b40000
  // 0x0028cc44: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028cc48: lw $v0, 160($a0)
  // 0x0028cc4c: andi $v0, $v0, 0x1000
  // 0x0028cc50: beq $v0, $zero, -> 0x0028cc68
  // 0x0028cc54: nop
  // 0x0028cc58: lw $v0, 168($s0)
  // 0x0028cc5c: addiu $a0, $v0, 32
  // 0x0028cc60: beq $zero, $zero, -> 0x0028cc6c
  // 0x0028cc64: nop
  // 0x0028cc68: addiu $a0, $s0, 304
  // 0x0028cc6c: lw $v0, -28576($gp)
}
