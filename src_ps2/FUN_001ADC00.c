// Tenchu Wrath of Heaven PS2 - FUN_001ADC00 size 64
int FUN_001ADC00(){
  // 0x001adc00: addiu $sp, $sp, -48
  // 0x001adc04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001adc08: VU/COP2 0x7fb10010
  // 0x001adc0c: VU/COP2 0x7fb00000
  // 0x001adc10: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001adc14: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001adc18: lui $a0, 0x001b
  // 0x001adc1c: addiu $a0, $a0, -9008
  // 0x001adc20: addiu $a1, $zero, 23000
  // 0x001adc24: addiu $a2, $zero, 368
  // 0x001adc28: lui $a3, 0x0047
  // 0x001adc2c: addiu $a3, $a3, -2680
  // 0x001adc30: jal 0x002e37c0
  // 0x001adc34: nop
  // 0x001adc38: beq $v0, $zero, -> 0x001adcb8
  // 0x001adc3c: nop
}
