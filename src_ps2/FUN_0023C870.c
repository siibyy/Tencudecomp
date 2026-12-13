// Tenchu Wrath of Heaven PS2 - FUN_0023C870 size 64
int FUN_0023C870(){
  // 0x0023c870: addiu $sp, $sp, -48
  // 0x0023c874: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023c878: VU/COP2 0x7fb00000
  // 0x0023c87c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023c880: unknown op=0x21 raw=0x84840084
  // 0x0023c884: addiu $v1, $zero, 5100
  // 0x0023c888: bne $a0, $v1, -> 0x0023c8e4
  // 0x0023c88c: nop
  // 0x0023c890: addiu $a0, $sp, 32
  // 0x0023c894: addiu $a1, $s0, 160
  // 0x0023c898: addiu $a2, $zero, 1
  // 0x0023c89c: jal 0x00269820
  // 0x0023c8a0: nop
  // 0x0023c8a4: addiu $a0, $sp, 32
  // 0x0023c8a8: addiu $v1, $s0, 640
  // 0x0023c8ac: unknown op=0x36 raw=0xd8880000
}
