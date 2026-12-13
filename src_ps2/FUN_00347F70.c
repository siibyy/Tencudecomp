// Tenchu Wrath of Heaven PS2 - FUN_00347F70 size 64
int FUN_00347F70(){
  // 0x00347f70: addiu $sp, $sp, -144
  // 0x00347f74: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00347f78: VU/COP2 0x7fb30030
  // 0x00347f7c: VU/COP2 0x7fb20020
  // 0x00347f80: VU/COP2 0x7fb10010
  // 0x00347f84: VU/COP2 0x7fb00000
  // 0x00347f88: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00347f8c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00347f90: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00347f94: beq $zero, $zero, -> 0x00348000
  // 0x00347f98: nop
  // 0x00347f9c: sll $v0, $s1, 2
  // 0x00347fa0: addu $v0, $v0, $s2
  // 0x00347fa4: unknown op=0x31 raw=0xc4410080
  // 0x00347fa8: lui $v0, 0x3ca3
  // 0x00347fac: ori $v0, $v0, 0xd70a
}
