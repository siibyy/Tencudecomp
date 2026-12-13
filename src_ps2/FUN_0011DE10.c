// Tenchu Wrath of Heaven PS2 - FUN_0011DE10 size 64
int FUN_0011DE10(){
  // 0x0011de10: addiu $sp, $sp, -32
  // 0x0011de14: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x0011de18: unknown op=0x00 raw=0x0002283f
  // 0x0011de1c: lui $v1, 0x7fff
  // 0x0011de20: ori $v1, $v1, 0xffff
  // 0x0011de24: lui $v0, 0x3fe9
  // 0x0011de28: unknown op=0x00 raw=0x00a32824
  // 0x0011de2c: ori $v0, $v0, 0x21fb
  // 0x0011de30: unknown op=0x00 raw=0x0045102a
  // 0x0011de34: bne $v0, $zero, -> 0x0011de50
  // 0x0011de38: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011de3c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0011de40: jal 0x0011cac8
  // 0x0011de44: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0011de48: beq $zero, $zero, -> 0x0011defc
  // 0x0011de4c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
