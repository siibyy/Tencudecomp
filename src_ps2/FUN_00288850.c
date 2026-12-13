// Tenchu Wrath of Heaven PS2 - FUN_00288850 size 64
int FUN_00288850(){
  // 0x00288850: addiu $sp, $sp, -304
  // 0x00288854: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00288858: VU/COP2 0x7fb00010
  // 0x0028885c: unknown op=0x39 raw=0xe7b50004
  // 0x00288860: unknown op=0x39 raw=0xe7b40000
  // 0x00288864: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00288868: unknown op=0x20 raw=0x8082070a
  // 0x0028886c: beq $v0, $zero, -> 0x002889cc
  // 0x00288870: nop
  // 0x00288874: unknown op=0x21 raw=0x87829004
  // 0x00288878: unknown op=0x0b raw=0x2c410013
  // 0x0028887c: beq $at, $zero, -> 0x002888a0
  // 0x00288880: nop
  // 0x00288884: lui $v1, 0x0047
  // 0x00288888: addiu $v1, $v1, 5344
  // 0x0028888c: sll $v0, $v0, 2
}
