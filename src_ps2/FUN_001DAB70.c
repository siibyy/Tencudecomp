// Tenchu Wrath of Heaven PS2 - FUN_001DAB70 size 64
int FUN_001DAB70(){
  // 0x001dab70: addiu $sp, $sp, -80
  // 0x001dab74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001dab78: VU/COP2 0x7fb20020
  // 0x001dab7c: VU/COP2 0x7fb10010
  // 0x001dab80: VU/COP2 0x7fb00000
  // 0x001dab84: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001dab88: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001dab8c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001dab90: beq $zero, $zero, -> 0x001db0a4
  // 0x001dab94: nop
  // 0x001dab98: sll $v1, $s0, 1
  // 0x001dab9c: addu $v1, $v1, $s1
  // 0x001daba0: unknown op=0x21 raw=0x846407a8
  // 0x001daba4: addiu $v1, $zero, 1
  // 0x001daba8: beq $a0, $v1, -> 0x001daea4
  // 0x001dabac: nop
}
