// Tenchu Wrath of Heaven PS2 - FUN_001D1AD0 size 64
int FUN_001D1AD0(){
  // 0x001d1ad0: addiu $sp, $sp, -64
  // 0x001d1ad4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d1ad8: VU/COP2 0x7fb20020
  // 0x001d1adc: VU/COP2 0x7fb10010
  // 0x001d1ae0: VU/COP2 0x7fb00000
  // 0x001d1ae4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d1ae8: unknown op=0x21 raw=0x84845480
  // 0x001d1aec: unknown op=0x0a raw=0x28810028
  // 0x001d1af0: beq $at, $zero, -> 0x001d1b1c
  // 0x001d1af4: nop
  // 0x001d1af8: andi $v1, $a0, 0x0003
  // 0x001d1afc: bgez $a0, -> 0x001d1b10
  // 0x001d1b00: nop
  // 0x001d1b04: beq $v1, $zero, -> 0x001d1b10
  // 0x001d1b08: nop
  // 0x001d1b0c: addiu $v1, $v1, -4
}
