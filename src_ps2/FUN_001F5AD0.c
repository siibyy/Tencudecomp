// Tenchu Wrath of Heaven PS2 - FUN_001F5AD0 size 64
int FUN_001F5AD0(){
  // 0x001f5ad0: addiu $sp, $sp, -48
  // 0x001f5ad4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001f5ad8: VU/COP2 0x7fb10010
  // 0x001f5adc: VU/COP2 0x7fb00000
  // 0x001f5ae0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001f5ae4: lui $a0, 0x001f
  // 0x001f5ae8: addiu $a0, $a0, 23024
  // 0x001f5aec: addiu $a1, $zero, 9300
  // 0x001f5af0: addiu $a2, $zero, 208
  // 0x001f5af4: lui $a3, 0x0047
  // 0x001f5af8: addiu $a3, $a3, -1328
  // 0x001f5afc: jal 0x002e37c0
  // 0x001f5b00: nop
  // 0x001f5b04: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001f5b08: beq $s0, $zero, -> 0x001f5c24
  // 0x001f5b0c: nop
}
