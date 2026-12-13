// Tenchu Wrath of Heaven PS2 - FUN_0034C700 size 64
int FUN_0034C700(){
  // 0x0034c700: addiu $sp, $sp, -48
  // 0x0034c704: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0034c708: VU/COP2 0x7fb10010
  // 0x0034c70c: VU/COP2 0x7fb00000
  // 0x0034c710: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0034c714: lw $v0, -28456($gp)
  // 0x0034c718: andi $v0, $v0, 0x0001
  // 0x0034c71c: bne $v0, $zero, -> 0x0034c738
  // 0x0034c720: nop
  // 0x0034c724: unknown op=0x21 raw=0x86030020
  // 0x0034c728: lui $at, 0x0050
  // 0x0034c72c: unknown op=0x21 raw=0x84220e72
  // 0x0034c730: beq $v1, $v0, -> 0x0034c74c
  // 0x0034c734: nop
  // 0x0034c738: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0034c73c: jal 0x002e3880
}
