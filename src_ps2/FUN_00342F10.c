// Tenchu Wrath of Heaven PS2 - FUN_00342F10 size 64
int FUN_00342F10(){
  // 0x00342f10: addiu $sp, $sp, -80
  // 0x00342f14: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00342f18: VU/COP2 0x7fb30030
  // 0x00342f1c: VU/COP2 0x7fb20020
  // 0x00342f20: VU/COP2 0x7fb10010
  // 0x00342f24: VU/COP2 0x7fb00000
  // 0x00342f28: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00342f2c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00342f30: addiu $s0, $zero, 1
  // 0x00342f34: unknown op=0x21 raw=0x84830038
  // 0x00342f38: beq $v1, $zero, -> 0x00343060
  // 0x00342f3c: nop
  // 0x00342f40: unknown op=0x21 raw=0x862300ea
  // 0x00342f44: beq $v1, $zero, -> 0x00343060
  // 0x00342f48: nop
  // 0x00342f4c: lw $a0, -28464($gp)
}
