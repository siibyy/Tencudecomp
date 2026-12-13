// Tenchu Wrath of Heaven PS2 - FUN_00316890 size 64
int FUN_00316890(){
  // 0x00316890: addiu $sp, $sp, -48
  // 0x00316894: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00316898: VU/COP2 0x7fb10010
  // 0x0031689c: VU/COP2 0x7fb00000
  // 0x003168a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003168a4: unknown op=0x21 raw=0x84840710
  // 0x003168a8: addiu $v1, $zero, 1
  // 0x003168ac: beq $a0, $v1, -> 0x00316920
  // 0x003168b0: nop
  // 0x003168b4: beq $a0, $zero, -> 0x003168c4
  // 0x003168b8: nop
  // 0x003168bc: beq $zero, $zero, -> 0x00316970
  // 0x003168c0: nop
  // 0x003168c4: sw $zero, 4($s1)
  // 0x003168c8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x003168cc: beq $zero, $zero, -> 0x003168fc
}
