// Tenchu Wrath of Heaven PS2 - FUN_0026D6A0 size 64
int FUN_0026D6A0(){
  // 0x0026d6a0: addiu $sp, $sp, -32
  // 0x0026d6a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0026d6a8: VU/COP2 0x7fb00000
  // 0x0026d6ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0026d6b0: jal 0x00163050
  // 0x0026d6b4: nop
  // 0x0026d6b8: beq $v0, $zero, -> 0x0026d6cc
  // 0x0026d6bc: nop
  // 0x0026d6c0: addiu $v0, $zero, 1
  // 0x0026d6c4: beq $zero, $zero, -> 0x0026d6dc
  // 0x0026d6c8: nop
  // 0x0026d6cc: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0026d6d0: jal 0x0026d520
  // 0x0026d6d4: nop
  // 0x0026d6d8: unknown op=0x00 raw=0x0002102b
  // 0x0026d6dc: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
