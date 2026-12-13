// Tenchu Wrath of Heaven PS2 - FUN_0026CF80 size 64
int FUN_0026CF80(){
  // 0x0026cf80: addiu $sp, $sp, -48
  // 0x0026cf84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0026cf88: VU/COP2 0x7fb10010
  // 0x0026cf8c: VU/COP2 0x7fb00000
  // 0x0026cf90: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0026cf94: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0026cf98: lw $v0, 816($a0)
  // 0x0026cf9c: andi $v0, $v0, 0x0100
  // 0x0026cfa0: beq $v0, $zero, -> 0x0026cfcc
  // 0x0026cfa4: nop
  // 0x0026cfa8: addiu $a0, $zero, 13
  // 0x0026cfac: jal 0x00151650
  // 0x0026cfb0: nop
  // 0x0026cfb4: addiu $v1, $v0, 19
  // 0x0026cfb8: addiu $v0, $zero, 1
  // 0x0026cfbc: unknown op=0x00 raw=0x00621804
}
