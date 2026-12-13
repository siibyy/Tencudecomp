// Tenchu Wrath of Heaven PS2 - FUN_003435D0 size 64
int FUN_003435D0(){
  // 0x003435d0: addiu $sp, $sp, -64
  // 0x003435d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003435d8: VU/COP2 0x7fb20020
  // 0x003435dc: VU/COP2 0x7fb10010
  // 0x003435e0: VU/COP2 0x7fb00000
  // 0x003435e4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003435e8: addiu $s1, $zero, 1
  // 0x003435ec: unknown op=0x21 raw=0x848300d4
  // 0x003435f0: beq $v1, $zero, -> 0x00343718
  // 0x003435f4: nop
  // 0x003435f8: addiu $a0, $zero, 6
  // 0x003435fc: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00343600: jal 0x00240520
  // 0x00343604: nop
  // 0x00343608: lw $a0, -28464($gp)
  // 0x0034360c: jal 0x002b5e30
}
