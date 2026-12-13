// Tenchu Wrath of Heaven PS2 - FUN_00223F40 size 64
int FUN_00223F40(){
  // 0x00223f40: addiu $sp, $sp, -64
  // 0x00223f44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00223f48: VU/COP2 0x7fb20020
  // 0x00223f4c: VU/COP2 0x7fb10010
  // 0x00223f50: VU/COP2 0x7fb00000
  // 0x00223f54: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00223f58: lw $v0, -28996($gp)
  // 0x00223f5c: addiu $v0, $v0, 1
  // 0x00223f60: sw $v0, -28996($gp)
  // 0x00223f64: lw $a0, -28764($gp)
  // 0x00223f68: addiu $v1, $s2, 63
  // 0x00223f6c: addiu $v0, $zero, -64
  // 0x00223f70: unknown op=0x00 raw=0x00621024
  // 0x00223f74: addiu $s1, $v0, 64
  // 0x00223f78: unknown op=0x00 raw=0x0224082a
  // 0x00223f7c: bne $at, $zero, -> 0x00223f90
}
