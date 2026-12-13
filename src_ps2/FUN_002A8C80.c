// Tenchu Wrath of Heaven PS2 - FUN_002A8C80 size 64
int FUN_002A8C80(){
  // 0x002a8c80: addiu $sp, $sp, -64
  // 0x002a8c84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002a8c88: VU/COP2 0x7fb20020
  // 0x002a8c8c: VU/COP2 0x7fb10010
  // 0x002a8c90: VU/COP2 0x7fb00000
  // 0x002a8c94: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002a8c98: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002a8c9c: addiu $s0, $s2, 1744
  // 0x002a8ca0: unknown op=0x21 raw=0x848302f2
  // 0x002a8ca4: addiu $v0, $zero, 1
  // 0x002a8ca8: beq $v1, $v0, -> 0x002a8d9c
  // 0x002a8cac: nop
  // 0x002a8cb0: beq $v1, $zero, -> 0x002a8cc0
  // 0x002a8cb4: nop
  // 0x002a8cb8: beq $zero, $zero, -> 0x002a8f64
  // 0x002a8cbc: nop
}
