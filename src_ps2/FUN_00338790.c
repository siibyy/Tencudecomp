// Tenchu Wrath of Heaven PS2 - FUN_00338790 size 64
int FUN_00338790(){
  // 0x00338790: addiu $sp, $sp, -80
  // 0x00338794: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00338798: VU/COP2 0x7fb30030
  // 0x0033879c: VU/COP2 0x7fb20020
  // 0x003387a0: VU/COP2 0x7fb10010
  // 0x003387a4: VU/COP2 0x7fb00000
  // 0x003387a8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003387ac: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003387b0: addiu $s0, $zero, 1
  // 0x003387b4: unknown op=0x21 raw=0x84a30018
  // 0x003387b8: beq $v1, $zero, -> 0x003388d8
  // 0x003387bc: nop
  // 0x003387c0: lw $a0, -28464($gp)
  // 0x003387c4: jal 0x002b5e30
  // 0x003387c8: nop
  // 0x003387cc: sw $v0, -28464($gp)
}
