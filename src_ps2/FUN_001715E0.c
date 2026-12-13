// Tenchu Wrath of Heaven PS2 - FUN_001715E0 size 64
int FUN_001715E0(){
  // 0x001715e0: addiu $sp, $sp, -128
  // 0x001715e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001715e8: VU/COP2 0x7fb10020
  // 0x001715ec: VU/COP2 0x7fb00010
  // 0x001715f0: unknown op=0x39 raw=0xe7b40000
  // 0x001715f4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001715f8: lw $v1, -28756($gp)
  // 0x001715fc: lui $v0, 0x0800
  // 0x00171600: unknown op=0x00 raw=0x00621024
  // 0x00171604: beq $v0, $zero, -> 0x001719bc
  // 0x00171608: nop
  // 0x0017160c: addiu $a0, $sp, 96
  // 0x00171610: unknown op=0x3e raw=0xf8800000
  // 0x00171614: addiu $v0, $sp, 112
  // 0x00171618: unknown op=0x3e raw=0xf8400000
  // 0x0017161c: addiu $v0, $sp, 64
}
