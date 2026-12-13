// Tenchu Wrath of Heaven PS2 - FUN_0018F870 size 64
int FUN_0018F870(){
  // 0x0018f870: addiu $sp, $sp, -48
  // 0x0018f874: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0018f878: VU/COP2 0x7fb10010
  // 0x0018f87c: VU/COP2 0x7fb00000
  // 0x0018f880: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0018f884: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0018f888: addiu $a0, $s1, 32
  // 0x0018f88c: jal 0x0024b550
  // 0x0018f890: nop
  // 0x0018f894: beq $v0, $zero, -> 0x0018f938
  // 0x0018f898: nop
  // 0x0018f89c: unknown op=0x21 raw=0x8603000a
  // 0x0018f8a0: addiu $v0, $zero, 1
  // 0x0018f8a4: beq $v1, $v0, -> 0x0018f90c
  // 0x0018f8a8: nop
  // 0x0018f8ac: beq $v1, $zero, -> 0x0018f8bc
}
