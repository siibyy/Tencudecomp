// Tenchu Wrath of Heaven PS2 - FUN_0020D170 size 64
int FUN_0020D170(){
  // 0x0020d170: addiu $sp, $sp, -32
  // 0x0020d174: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0020d178: VU/COP2 0x7fb00000
  // 0x0020d17c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0020d180: unknown op=0x25 raw=0x948304f8
  // 0x0020d184: addiu $v0, $zero, 2
  // 0x0020d188: beq $v1, $v0, -> 0x0020d22c
  // 0x0020d18c: nop
  // 0x0020d190: addiu $v0, $zero, 1
  // 0x0020d194: beq $v1, $v0, -> 0x0020d1ec
  // 0x0020d198: nop
  // 0x0020d19c: beq $v1, $zero, -> 0x0020d1ac
  // 0x0020d1a0: nop
  // 0x0020d1a4: beq $zero, $zero, -> 0x0020d294
  // 0x0020d1a8: nop
  // 0x0020d1ac: addiu $a1, $zero, 3
}
