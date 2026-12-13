// Tenchu Wrath of Heaven PS2 - FUN_0019FDA0 size 64
int FUN_0019FDA0(){
  // 0x0019fda0: addiu $sp, $sp, -32
  // 0x0019fda4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0019fda8: VU/COP2 0x7fb00000
  // 0x0019fdac: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0019fdb0: unknown op=0x21 raw=0x84a6002a
  // 0x0019fdb4: addiu $v1, $zero, 2
  // 0x0019fdb8: beq $a2, $v1, -> 0x001a0238
  // 0x0019fdbc: nop
  // 0x0019fdc0: addiu $a1, $zero, 1
  // 0x0019fdc4: beq $a2, $a1, -> 0x001a00f0
  // 0x0019fdc8: nop
  // 0x0019fdcc: beq $a2, $zero, -> 0x0019fddc
  // 0x0019fdd0: nop
  // 0x0019fdd4: beq $zero, $zero, -> 0x001a0298
  // 0x0019fdd8: nop
  // 0x0019fddc: unknown op=0x21 raw=0x84870020
}
