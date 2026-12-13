// Tenchu Wrath of Heaven PS2 - FUN_00345B90 size 64
int FUN_00345B90(){
  // 0x00345b90: addiu $sp, $sp, -48
  // 0x00345b94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00345b98: VU/COP2 0x7fb10010
  // 0x00345b9c: VU/COP2 0x7fb00000
  // 0x00345ba0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00345ba4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00345ba8: lui $a0, 0x0034
  // 0x00345bac: addiu $a0, $a0, 23632
  // 0x00345bb0: addiu $a1, $zero, 23000
  // 0x00345bb4: addiu $a2, $zero, 3728
  // 0x00345bb8: lui $a3, 0x0047
  // 0x00345bbc: addiu $a3, $a3, 28728
  // 0x00345bc0: jal 0x002e37c0
  // 0x00345bc4: nop
  // 0x00345bc8: beq $v0, $zero, -> 0x00345c34
  // 0x00345bcc: nop
}
