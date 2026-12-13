// Tenchu Wrath of Heaven PS2 - FUN_002759A0 size 64
int FUN_002759A0(){
  // 0x002759a0: addiu $sp, $sp, -48
  // 0x002759a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002759a8: VU/COP2 0x7fb10010
  // 0x002759ac: VU/COP2 0x7fb00000
  // 0x002759b0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002759b4: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002759b8: jal 0x002a5800
  // 0x002759bc: nop
  // 0x002759c0: beq $v0, $zero, -> 0x002759d4
  // 0x002759c4: nop
  // 0x002759c8: addiu $v0, $zero, 1
  // 0x002759cc: beq $zero, $zero, -> 0x00275c34
  // 0x002759d0: nop
  // 0x002759d4: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002759d8: jal 0x002a5900
  // 0x002759dc: nop
}
