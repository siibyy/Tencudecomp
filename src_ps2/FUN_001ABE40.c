// Tenchu Wrath of Heaven PS2 - FUN_001ABE40 size 64
int FUN_001ABE40(){
  // 0x001abe40: addiu $sp, $sp, -80
  // 0x001abe44: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001abe48: VU/COP2 0x7fb30030
  // 0x001abe4c: VU/COP2 0x7fb20020
  // 0x001abe50: VU/COP2 0x7fb10010
  // 0x001abe54: VU/COP2 0x7fb00000
  // 0x001abe58: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001abe5c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001abe60: addiu $s0, $zero, 1
  // 0x001abe64: unknown op=0x21 raw=0x84a30046
  // 0x001abe68: beq $v1, $zero, -> 0x001abf98
  // 0x001abe6c: nop
  // 0x001abe70: lw $a0, -28464($gp)
  // 0x001abe74: jal 0x002b5e30
  // 0x001abe78: nop
  // 0x001abe7c: sw $v0, -28464($gp)
}
