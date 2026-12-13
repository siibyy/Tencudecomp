// Tenchu Wrath of Heaven PS2 - FUN_002A66D0 size 64
int FUN_002A66D0(){
  // 0x002a66d0: addiu $sp, $sp, -64
  // 0x002a66d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002a66d8: VU/COP2 0x7fb10010
  // 0x002a66dc: VU/COP2 0x7fb00000
  // 0x002a66e0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002a66e4: unknown op=0x28 raw=0xa080021d
  // 0x002a66e8: unknown op=0x28 raw=0xa080021c
  // 0x002a66ec: unknown op=0x21 raw=0x848302f2
  // 0x002a66f0: unknown op=0x0b raw=0x2c610006
  // 0x002a66f4: beq $at, $zero, -> 0x002a6a40
  // 0x002a66f8: nop
  // 0x002a66fc: lui $a1, 0x0047
  // 0x002a6700: addiu $a1, $a1, 6336
  // 0x002a6704: sll $v1, $v1, 2
  // 0x002a6708: addu $v1, $v1, $a1
  // 0x002a670c: lw $v1, 0($v1)
}
