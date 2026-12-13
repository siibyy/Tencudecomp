// Tenchu Wrath of Heaven PS2 - FUN_0035E1E0 size 64
int FUN_0035E1E0(){
  // 0x0035e1e0: addiu $sp, $sp, -48
  // 0x0035e1e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0035e1e8: VU/COP2 0x7fb10010
  // 0x0035e1ec: VU/COP2 0x7fb00000
  // 0x0035e1f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0035e1f4: lui $a0, 0x0036
  // 0x0035e1f8: addiu $a0, $a0, -11680
  // 0x0035e1fc: addiu $a1, $zero, 23000
  // 0x0035e200: addiu $a2, $zero, 1104
  // 0x0035e204: lui $a3, 0x0047
  // 0x0035e208: addiu $a3, $a3, 29504
  // 0x0035e20c: jal 0x002e37c0
  // 0x0035e210: nop
  // 0x0035e214: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0035e218: beq $s0, $zero, -> 0x0035e3a8
  // 0x0035e21c: nop
}
