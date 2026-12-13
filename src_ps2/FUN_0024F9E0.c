// Tenchu Wrath of Heaven PS2 - FUN_0024F9E0 size 64
int FUN_0024F9E0(){
  // 0x0024f9e0: addiu $sp, $sp, -64
  // 0x0024f9e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0024f9e8: VU/COP2 0x7fb20020
  // 0x0024f9ec: VU/COP2 0x7fb10010
  // 0x0024f9f0: VU/COP2 0x7fb00000
  // 0x0024f9f4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0024f9f8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0024f9fc: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0024fa00: lw $a0, -31048($gp)
  // 0x0024fa04: jal 0x002a45b0
  // 0x0024fa08: nop
  // 0x0024fa0c: addiu $v1, $zero, 1
  // 0x0024fa10: beq $v0, $v1, -> 0x0024fa24
  // 0x0024fa14: nop
  // 0x0024fa18: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0024fa1c: beq $zero, $zero, -> 0x0024fad4
}
