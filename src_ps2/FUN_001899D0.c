// Tenchu Wrath of Heaven PS2 - FUN_001899D0 size 64
int FUN_001899D0(){
  // 0x001899d0: addiu $sp, $sp, -64
  // 0x001899d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001899d8: VU/COP2 0x7fb20020
  // 0x001899dc: VU/COP2 0x7fb10010
  // 0x001899e0: VU/COP2 0x7fb00000
  // 0x001899e4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001899e8: addiu $s1, $zero, 1
  // 0x001899ec: lw $a0, -28464($gp)
  // 0x001899f0: jal 0x002b5e30
  // 0x001899f4: nop
  // 0x001899f8: sw $v0, -28464($gp)
  // 0x001899fc: lw $a0, -28464($gp)
  // 0x00189a00: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x00189a04: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00189a08: jal 0x002b7550
  // 0x00189a0c: nop
}
