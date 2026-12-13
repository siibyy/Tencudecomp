// Tenchu Wrath of Heaven PS2 - FUN_002622D0 size 64
int FUN_002622D0(){
  // 0x002622d0: addiu $sp, $sp, -48
  // 0x002622d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002622d8: VU/COP2 0x7fb10010
  // 0x002622dc: VU/COP2 0x7fb00000
  // 0x002622e0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002622e4: lw $v1, -28760($gp)
  // 0x002622e8: sll $a1, $v1, 1
  // 0x002622ec: lw $v1, -28788($gp)
  // 0x002622f0: addu $v1, $v1, $a1
  // 0x002622f4: sll $v1, $v1, 2
  // 0x002622f8: addu $v1, $v1, $a0
  // 0x002622fc: lw $s0, 16($v1)
  // 0x00262300: lq $t0, 160($a0) // PS2 128-bit
  // 0x00262304: VU/COP2 0x7e080050
  // 0x00262308: unknown op=0x24 raw=0x90830184
  // 0x0026230c: bne $v1, $zero, -> 0x002623a8
}
