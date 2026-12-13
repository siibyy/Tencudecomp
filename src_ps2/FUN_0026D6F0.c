// Tenchu Wrath of Heaven PS2 - FUN_0026D6F0 size 64
int FUN_0026D6F0(){
  // 0x0026d6f0: addiu $sp, $sp, -32
  // 0x0026d6f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0026d6f8: VU/COP2 0x7fb00000
  // 0x0026d6fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0026d700: jal 0x00163050
  // 0x0026d704: nop
  // 0x0026d708: beq $v0, $zero, -> 0x0026d71c
  // 0x0026d70c: nop
  // 0x0026d710: addiu $v0, $zero, 1
  // 0x0026d714: beq $zero, $zero, -> 0x0026d72c
  // 0x0026d718: nop
  // 0x0026d71c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0026d720: jal 0x0026d5d0
  // 0x0026d724: nop
  // 0x0026d728: unknown op=0x00 raw=0x0002102b
  // 0x0026d72c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
