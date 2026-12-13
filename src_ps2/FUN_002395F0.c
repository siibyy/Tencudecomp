// Tenchu Wrath of Heaven PS2 - FUN_002395F0 size 64
int FUN_002395F0(){
  // 0x002395f0: addiu $sp, $sp, -48
  // 0x002395f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002395f8: VU/COP2 0x7fb00010
  // 0x002395fc: unknown op=0x39 raw=0xe7b40000
  // 0x00239600: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00239604: unknown op=0x11 raw=0x46006506
  // 0x00239608: jal 0x0023bf10
  // 0x0023960c: nop
  // 0x00239610: unknown op=0x00 raw=0x0002102b
  // 0x00239614: bne $v0, $zero, -> 0x00239640
  // 0x00239618: nop
  // 0x0023961c: unknown op=0x31 raw=0xc6010048
  // 0x00239620: lui $v0, 0x3f80
  // 0x00239624: unknown op=0x11 raw=0x44820000
  // 0x00239628: nop
  // 0x0023962c: unknown op=0x11 raw=0x46000834
}
