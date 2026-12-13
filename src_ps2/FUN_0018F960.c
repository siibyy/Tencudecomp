// Tenchu Wrath of Heaven PS2 - FUN_0018F960 size 64
int FUN_0018F960(){
  // 0x0018f960: addiu $sp, $sp, -80
  // 0x0018f964: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0018f968: VU/COP2 0x7fb30030
  // 0x0018f96c: VU/COP2 0x7fb20020
  // 0x0018f970: VU/COP2 0x7fb10010
  // 0x0018f974: VU/COP2 0x7fb00000
  // 0x0018f978: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0018f97c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0018f980: addiu $s0, $zero, 1
  // 0x0018f984: unknown op=0x21 raw=0x84a3000a
  // 0x0018f988: beq $v1, $zero, -> 0x0018fad8
  // 0x0018f98c: nop
  // 0x0018f990: addiu $a0, $zero, 6
  // 0x0018f994: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0018f998: jal 0x00240520
  // 0x0018f99c: nop
}
