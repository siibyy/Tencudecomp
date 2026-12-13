// Tenchu Wrath of Heaven PS2 - FUN_003425B0 size 64
int FUN_003425B0(){
  // 0x003425b0: addiu $sp, $sp, -80
  // 0x003425b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003425b8: VU/COP2 0x7fb30030
  // 0x003425bc: VU/COP2 0x7fb20020
  // 0x003425c0: VU/COP2 0x7fb10010
  // 0x003425c4: VU/COP2 0x7fb00000
  // 0x003425c8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003425cc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003425d0: addiu $s0, $zero, 1
  // 0x003425d4: unknown op=0x21 raw=0x84830038
  // 0x003425d8: beq $v1, $zero, -> 0x00342710
  // 0x003425dc: nop
  // 0x003425e0: lw $a0, -28464($gp)
  // 0x003425e4: jal 0x002b5e30
  // 0x003425e8: nop
  // 0x003425ec: sw $v0, -28464($gp)
}
