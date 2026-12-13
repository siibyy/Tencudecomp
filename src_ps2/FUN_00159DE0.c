// Tenchu Wrath of Heaven PS2 - FUN_00159DE0 size 64
int FUN_00159DE0(){
  // 0x00159de0: addiu $sp, $sp, -16
  // 0x00159de4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00159de8: unknown op=0x21 raw=0x84850046
  // 0x00159dec: unknown op=0x21 raw=0x8486004a
  // 0x00159df0: unknown op=0x21 raw=0x8487004c
  // 0x00159df4: lw $a0, 64($a0)
  // 0x00159df8: jal 0x00159c80
  // 0x00159dfc: nop
  // 0x00159e00: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00159e04: addiu $sp, $sp, 16
  // 0x00159e08: jr $ra
  // 0x00159e0c: nop
  // 0x00159e10: addiu $sp, $sp, -32
  // 0x00159e14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00159e18: VU/COP2 0x7fb00000
  // 0x00159e1c: daddu $s0, $a0, $zero // 64-bit PS2
}
