// Tenchu Wrath of Heaven PS2 - FUN_0034A6D0 size 64
int FUN_0034A6D0(){
  // 0x0034a6d0: addiu $sp, $sp, -80
  // 0x0034a6d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0034a6d8: VU/COP2 0x7fb30030
  // 0x0034a6dc: VU/COP2 0x7fb20020
  // 0x0034a6e0: VU/COP2 0x7fb10010
  // 0x0034a6e4: VU/COP2 0x7fb00000
  // 0x0034a6e8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0034a6ec: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0034a6f0: addiu $s0, $zero, 1
  // 0x0034a6f4: unknown op=0x21 raw=0x84a301aa
  // 0x0034a6f8: beq $v1, $zero, -> 0x0034a818
  // 0x0034a6fc: nop
  // 0x0034a700: lw $a0, -28464($gp)
  // 0x0034a704: jal 0x002b5e30
  // 0x0034a708: nop
  // 0x0034a70c: sw $v0, -28464($gp)
}
