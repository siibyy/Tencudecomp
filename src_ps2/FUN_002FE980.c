// Tenchu Wrath of Heaven PS2 - FUN_002FE980 size 64
int FUN_002FE980(){
  // 0x002fe980: addiu $sp, $sp, -32
  // 0x002fe984: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fe988: VU/COP2 0x7fb00000
  // 0x002fe98c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fe990: jal 0x00115ba0
  // 0x002fe994: nop
  // 0x002fe998: addiu $a0, $zero, 2
  // 0x002fe99c: lw $v1, 8($s0)
  // 0x002fe9a0: sll $v0, $v1, 2
  // 0x002fe9a4: addu $v0, $v0, $v1
  // 0x002fe9a8: sll $v0, $v0, 1
  // 0x002fe9ac: addu $v0, $v0, $v1
  // 0x002fe9b0: sll $v0, $v0, 6
  // 0x002fe9b4: unknown op=0x00 raw=0x00431823
  // 0x002fe9b8: sll $v0, $v1, 3
  // 0x002fe9bc: unknown op=0x00 raw=0x00431023
}
