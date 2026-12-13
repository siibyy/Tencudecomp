// Tenchu Wrath of Heaven PS2 - FUN_00341A80 size 64
int FUN_00341A80(){
  // 0x00341a80: addiu $sp, $sp, -80
  // 0x00341a84: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00341a88: VU/COP2 0x7fb30030
  // 0x00341a8c: VU/COP2 0x7fb20020
  // 0x00341a90: VU/COP2 0x7fb10010
  // 0x00341a94: VU/COP2 0x7fb00000
  // 0x00341a98: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00341a9c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00341aa0: addiu $s0, $zero, 1
  // 0x00341aa4: unknown op=0x21 raw=0x84830038
  // 0x00341aa8: beq $v1, $zero, -> 0x00341be0
  // 0x00341aac: nop
  // 0x00341ab0: lw $a0, -28464($gp)
  // 0x00341ab4: jal 0x002b5e30
  // 0x00341ab8: nop
  // 0x00341abc: sw $v0, -28464($gp)
}
