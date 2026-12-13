// Tenchu Wrath of Heaven PS2 - FUN_001DA1D0 size 64
int FUN_001DA1D0(){
  // 0x001da1d0: addiu $sp, $sp, -80
  // 0x001da1d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001da1d8: VU/COP2 0x7fb20020
  // 0x001da1dc: VU/COP2 0x7fb10010
  // 0x001da1e0: VU/COP2 0x7fb00000
  // 0x001da1e4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001da1e8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001da1ec: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001da1f0: beq $zero, $zero, -> 0x001da614
  // 0x001da1f4: nop
  // 0x001da1f8: sll $v1, $s0, 1
  // 0x001da1fc: addu $v1, $v1, $s1
  // 0x001da200: unknown op=0x21 raw=0x84640410
  // 0x001da204: addiu $v1, $zero, 1
  // 0x001da208: beq $a0, $v1, -> 0x001da45c
  // 0x001da20c: nop
}
