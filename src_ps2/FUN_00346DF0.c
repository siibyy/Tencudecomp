// Tenchu Wrath of Heaven PS2 - FUN_00346DF0 size 64
int FUN_00346DF0(){
  // 0x00346df0: addiu $sp, $sp, -32
  // 0x00346df4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00346df8: VU/COP2 0x7fb00000
  // 0x00346dfc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00346e00: unknown op=0x21 raw=0x84830050
  // 0x00346e04: beq $v1, $zero, -> 0x00346e4c
  // 0x00346e08: nop
  // 0x00346e0c: lw $v1, 36($s0)
  // 0x00346e10: unknown op=0x31 raw=0xc4610000
  // 0x00346e14: lui $v1, 0x3f80
  // 0x00346e18: unknown op=0x11 raw=0x44830000
  // 0x00346e1c: nop
  // 0x00346e20: unknown op=0x11 raw=0x46000834
  // 0x00346e24: nop
  // 0x00346e28: unknown op=0x11 raw=0x45010008
  // 0x00346e2c: nop
}
