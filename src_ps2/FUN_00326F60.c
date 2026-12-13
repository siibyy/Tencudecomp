// Tenchu Wrath of Heaven PS2 - FUN_00326F60 size 64
int FUN_00326F60(){
  // 0x00326f60: addiu $sp, $sp, -80
  // 0x00326f64: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00326f68: VU/COP2 0x7fb30030
  // 0x00326f6c: VU/COP2 0x7fb20020
  // 0x00326f70: VU/COP2 0x7fb10010
  // 0x00326f74: VU/COP2 0x7fb00000
  // 0x00326f78: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00326f7c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00326f80: addiu $s0, $zero, 1
  // 0x00326f84: unknown op=0x21 raw=0x84a3000a
  // 0x00326f88: beq $v1, $zero, -> 0x003270c8
  // 0x00326f8c: nop
  // 0x00326f90: addiu $a0, $zero, 6
  // 0x00326f94: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00326f98: jal 0x00240520
  // 0x00326f9c: nop
}
