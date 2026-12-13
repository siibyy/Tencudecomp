// Tenchu Wrath of Heaven PS2 - FUN_001B33F0 size 64
int FUN_001B33F0(){
  // 0x001b33f0: addiu $sp, $sp, -64
  // 0x001b33f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b33f8: VU/COP2 0x7fb10010
  // 0x001b33fc: VU/COP2 0x7fb00000
  // 0x001b3400: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001b3404: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001b3408: lui $a0, 0x001b
  // 0x001b340c: addiu $a0, $a0, 13664
  // 0x001b3410: addiu $a1, $zero, 23000
  // 0x001b3414: addiu $a2, $zero, 656
  // 0x001b3418: lui $a3, 0x0047
  // 0x001b341c: addiu $a3, $a3, -2592
  // 0x001b3420: jal 0x002e37c0
  // 0x001b3424: nop
  // 0x001b3428: beq $v0, $zero, -> 0x001b353c
  // 0x001b342c: nop
}
