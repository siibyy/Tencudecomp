// Tenchu Wrath of Heaven PS2 - FUN_0025E890 size 64
int FUN_0025E890(){
  // 0x0025e890: addiu $sp, $sp, -64
  // 0x0025e894: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0025e898: VU/COP2 0x7fb20020
  // 0x0025e89c: VU/COP2 0x7fb10010
  // 0x0025e8a0: VU/COP2 0x7fb00000
  // 0x0025e8a4: sll $v0, $a0, 4
  // 0x0025e8a8: addu $v0, $v0, $a0
  // 0x0025e8ac: sll $s0, $v0, 4
  // 0x0025e8b0: lui $v0, 0x0187
  // 0x0025e8b4: addiu $v0, $v0, -28260
  // 0x0025e8b8: addu $s1, $v0, $s0
  // 0x0025e8bc: lw $v1, 0($s1)
  // 0x0025e8c0: lui $v0, 0x0004
  // 0x0025e8c4: unknown op=0x00 raw=0x00621024
  // 0x0025e8c8: beq $v0, $zero, -> 0x0025eab8
  // 0x0025e8cc: nop
}
