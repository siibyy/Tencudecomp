// Tenchu Wrath of Heaven PS2 - FUN_0030B9C0 size 64
int FUN_0030B9C0(){
  // 0x0030b9c0: addiu $sp, $sp, -240
  // 0x0030b9c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0030b9c8: VU/COP2 0x7fb30030
  // 0x0030b9cc: VU/COP2 0x7fb20020
  // 0x0030b9d0: VU/COP2 0x7fb10010
  // 0x0030b9d4: VU/COP2 0x7fb00000
  // 0x0030b9d8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0030b9dc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0030b9e0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0030b9e4: sll $v0, $a3, 2
  // 0x0030b9e8: addu $v0, $v0, $a0
  // 0x0030b9ec: lw $s0, 52($v0)
  // 0x0030b9f0: addiu $a0, $zero, 1
  // 0x0030b9f4: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x0030b9f8: jal 0x00240520
  // 0x0030b9fc: nop
}
