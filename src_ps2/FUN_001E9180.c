// Tenchu Wrath of Heaven PS2 - FUN_001E9180 size 64
int FUN_001E9180(){
  // 0x001e9180: addiu $sp, $sp, -32
  // 0x001e9184: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e9188: VU/COP2 0x7fb00000
  // 0x001e918c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e9190: unknown op=0x21 raw=0x848201d0
  // 0x001e9194: unknown op=0x0a raw=0x28410064
  // 0x001e9198: beq $at, $zero, -> 0x001e91c8
  // 0x001e919c: nop
  // 0x001e91a0: addiu $a0, $s0, 32
  // 0x001e91a4: jal 0x00267e50
  // 0x001e91a8: nop
  // 0x001e91ac: addiu $a0, $s0, 32
  // 0x001e91b0: jal 0x00260030
  // 0x001e91b4: nop
  // 0x001e91b8: addiu $a0, $s0, 32
  // 0x001e91bc: addiu $a1, $zero, 2
}
