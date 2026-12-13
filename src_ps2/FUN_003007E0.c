// Tenchu Wrath of Heaven PS2 - FUN_003007E0 size 64
int FUN_003007E0(){
  // 0x003007e0: addiu $sp, $sp, -48
  // 0x003007e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x003007e8: VU/COP2 0x7fb10010
  // 0x003007ec: VU/COP2 0x7fb00000
  // 0x003007f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003007f4: lui $a0, 0x0030
  // 0x003007f8: addiu $a0, $a0, 1024
  // 0x003007fc: addiu $a1, $zero, 7000
  // 0x00300800: addiu $a2, $zero, 608
  // 0x00300804: lui $a3, 0x0047
  // 0x00300808: addiu $a3, $a3, 26928
  // 0x0030080c: jal 0x002e37c0
  // 0x00300810: nop
  // 0x00300814: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00300818: beq $s0, $zero, -> 0x00300924
  // 0x0030081c: nop
}
