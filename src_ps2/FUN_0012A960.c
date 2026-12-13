// Tenchu Wrath of Heaven PS2 - FUN_0012A960 size 64
int FUN_0012A960(){
  // 0x0012a960: addiu $sp, $sp, -32
  // 0x0012a964: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0012a968: VU/COP2 0x7fb00000
  // 0x0012a96c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0012a970: lwc2 $vf12, 292($a0) // VU PS2
  // 0x0012a974: jal 0x00151c50
  // 0x0012a978: nop
  // 0x0012a97c: swc1 $f0, 292($s0) // FPU float
  // 0x0012a980: lui $v0, 0x3f80
  // 0x0012a984: sw $v0, 572($s0)
  // 0x0012a988: lq $t0, 560($s0) // PS2 128-bit
  // 0x0012a98c: VU/COP2 0x7e080110
  // 0x0012a990: addiu $a0, $s0, 304
  // 0x0012a994: lq $t0, 304($s0) // PS2 128-bit
  // 0x0012a998: VU/COP2 0x7e080020
  // 0x0012a99c: jal 0x0024b550
}
