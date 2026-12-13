// Tenchu Wrath of Heaven PS2 - FUN_002D4AD0 size 64
int FUN_002D4AD0(){
  // 0x002d4ad0: addiu $sp, $sp, -64
  // 0x002d4ad4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002d4ad8: VU/COP2 0x7fb20020
  // 0x002d4adc: VU/COP2 0x7fb10010
  // 0x002d4ae0: VU/COP2 0x7fb00000
  // 0x002d4ae4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002d4ae8: sll $v1, $a0, 3
  // 0x002d4aec: unknown op=0x00 raw=0x00721823
  // 0x002d4af0: sll $a0, $v1, 3
  // 0x002d4af4: lui $v1, 0x0187
  // 0x002d4af8: addiu $v1, $v1, 9408
  // 0x002d4afc: addu $s0, $v1, $a0
  // 0x002d4b00: addiu $s1, $zero, 1
  // 0x002d4b04: beq $zero, $zero, -> 0x002d4b54
  // 0x002d4b08: nop
  // 0x002d4b0c: sll $v1, $s1, 2
}
