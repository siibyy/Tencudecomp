// Tenchu Wrath of Heaven PS2 - FUN_003057A0 size 64
int FUN_003057A0(){
  // 0x003057a0: addiu $sp, $sp, -32
  // 0x003057a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003057a8: VU/COP2 0x7fb00000
  // 0x003057ac: unknown op=0x00 raw=0x0004863c
  // 0x003057b0: unknown op=0x00 raw=0x0010863f
  // 0x003057b4: addiu $v0, $zero, 5
  // 0x003057b8: beq $s0, $v0, -> 0x003057c8
  // 0x003057bc: nop
  // 0x003057c0: beq $zero, $zero, -> 0x003057f0
  // 0x003057c4: nop
  // 0x003057c8: lui $a0, 0x0045
  // 0x003057cc: addiu $a0, $a0, -31232
  // 0x003057d0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x003057d4: jal 0x0025d6c0
  // 0x003057d8: nop
  // 0x003057dc: bne $v0, $zero, -> 0x003057f0
}
