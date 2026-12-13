// Tenchu Wrath of Heaven PS2 - FUN_001BA730 size 64
int FUN_001BA730(){
  // 0x001ba730: addiu $sp, $sp, -64
  // 0x001ba734: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001ba738: VU/COP2 0x7fb20020
  // 0x001ba73c: VU/COP2 0x7fb10010
  // 0x001ba740: VU/COP2 0x7fb00000
  // 0x001ba744: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001ba748: unknown op=0x21 raw=0x848402da
  // 0x001ba74c: addiu $v1, $zero, 1
  // 0x001ba750: bne $a0, $v1, -> 0x001ba81c
  // 0x001ba754: nop
  // 0x001ba758: unknown op=0x21 raw=0x860302dc
  // 0x001ba75c: bne $v1, $zero, -> 0x001ba81c
  // 0x001ba760: nop
  // 0x001ba764: addiu $a0, $zero, 8191
  // 0x001ba768: jal 0x00151650
  // 0x001ba76c: nop
}
