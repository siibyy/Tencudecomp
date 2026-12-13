// Tenchu Wrath of Heaven PS2 - FUN_001762D0 size 64
int FUN_001762D0(){
  // 0x001762d0: addiu $sp, $sp, -64
  // 0x001762d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001762d8: VU/COP2 0x7fb20020
  // 0x001762dc: VU/COP2 0x7fb10010
  // 0x001762e0: VU/COP2 0x7fb00000
  // 0x001762e4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x001762e8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001762ec: addiu $v1, $zero, 3
  // 0x001762f0: bne $a0, $v1, -> 0x00176310
  // 0x001762f4: nop
  // 0x001762f8: lw $a1, -29120($gp)
  // 0x001762fc: lui $v1, 0xcfff
  // 0x00176300: ori $v1, $v1, 0xffff
  // 0x00176304: unknown op=0x00 raw=0x00a38824
  // 0x00176308: lw $a1, -29132($gp)
  // 0x0017630c: nop
}
