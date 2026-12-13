// Tenchu Wrath of Heaven PS2 - FUN_00281C70 size 64
int FUN_00281C70(){
  // 0x00281c70: addiu $sp, $sp, -96
  // 0x00281c74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00281c78: VU/COP2 0x7fb00000
  // 0x00281c7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00281c80: addiu $a1, $sp, 32
  // 0x00281c84: jal 0x002488d0
  // 0x00281c88: nop
  // 0x00281c8c: bne $v0, $zero, -> 0x00281ca0
  // 0x00281c90: nop
  // 0x00281c94: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00281c98: beq $zero, $zero, -> 0x00281db8
  // 0x00281c9c: nop
  // 0x00281ca0: unknown op=0x31 raw=0xc7a30024
  // 0x00281ca4: unknown op=0x11 raw=0x46001886
  // 0x00281ca8: unknown op=0x31 raw=0xc7a00034
  // 0x00281cac: unknown op=0x11 raw=0x46030034
}
