// Tenchu Wrath of Heaven PS2 - FUN_0012E4C0 size 64
int FUN_0012E4C0(){
  // 0x0012e4c0: addiu $sp, $sp, -80
  // 0x0012e4c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012e4c8: VU/COP2 0x7fb20020
  // 0x0012e4cc: VU/COP2 0x7fb10010
  // 0x0012e4d0: VU/COP2 0x7fb00000
  // 0x0012e4d4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0012e4d8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0012e4dc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0012e4e0: beq $zero, $zero, -> 0x0012e7bc
  // 0x0012e4e4: nop
  // 0x0012e4e8: sll $v1, $s0, 1
  // 0x0012e4ec: addu $a1, $v1, $s1
  // 0x0012e4f0: unknown op=0x21 raw=0x84a4019a
  // 0x0012e4f4: addiu $v1, $zero, 1
  // 0x0012e4f8: beq $a0, $v1, -> 0x0012e6cc
  // 0x0012e4fc: nop
}
