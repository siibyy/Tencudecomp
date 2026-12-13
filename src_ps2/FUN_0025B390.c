// Tenchu Wrath of Heaven PS2 - FUN_0025B390 size 64
int FUN_0025B390(){
  // 0x0025b390: addiu $sp, $sp, -32
  // 0x0025b394: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0025b398: VU/COP2 0x7fb00000
  // 0x0025b39c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0025b3a0: unknown op=0x28 raw=0xa0800023
  // 0x0025b3a4: beq $zero, $zero, -> 0x0025b644
  // 0x0025b3a8: nop
  // 0x0025b3ac: andi $a0, $a0, 0x00ff
  // 0x0025b3b0: sll $v1, $a0, 1
  // 0x0025b3b4: addu $v1, $v1, $a0
  // 0x0025b3b8: sll $v1, $v1, 2
  // 0x0025b3bc: addu $v1, $v1, $a0
  // 0x0025b3c0: sll $v1, $v1, 6
  // 0x0025b3c4: addu $v1, $v1, $s0
  // 0x0025b3c8: unknown op=0x28 raw=0xa0600032
  // 0x0025b3cc: unknown op=0x24 raw=0x92040023
}
