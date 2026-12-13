// Tenchu Wrath of Heaven PS2 - FUN_002886A0 size 64
int FUN_002886A0(){
  // 0x002886a0: addiu $sp, $sp, -64
  // 0x002886a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002886a8: VU/COP2 0x7fb00010
  // 0x002886ac: unknown op=0x39 raw=0xe7b50004
  // 0x002886b0: unknown op=0x39 raw=0xe7b40000
  // 0x002886b4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002886b8: unknown op=0x25 raw=0x94840178
  // 0x002886bc: addiu $v1, $zero, 43
  // 0x002886c0: beq $a0, $v1, -> 0x00288834
  // 0x002886c4: nop
  // 0x002886c8: unknown op=0x21 raw=0x86040084
  // 0x002886cc: addiu $v1, $zero, 3400
  // 0x002886d0: beq $a0, $v1, -> 0x00288834
  // 0x002886d4: nop
  // 0x002886d8: unknown op=0x31 raw=0xc6010048
  // 0x002886dc: lui $v1, 0x3f80
}
