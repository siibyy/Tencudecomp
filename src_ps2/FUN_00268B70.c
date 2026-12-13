// Tenchu Wrath of Heaven PS2 - FUN_00268B70 size 64
int FUN_00268B70(){
  // 0x00268b70: addiu $sp, $sp, -64
  // 0x00268b74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00268b78: VU/COP2 0x7fb20020
  // 0x00268b7c: VU/COP2 0x7fb10010
  // 0x00268b80: VU/COP2 0x7fb00000
  // 0x00268b84: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00268b88: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00268b8c: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x00268b90: unknown op=0x0b raw=0x2e210002
  // 0x00268b94: beq $at, $zero, -> 0x00268bb8
  // 0x00268b98: nop
  // 0x00268b9c: lw $v1, 80($s2)
  // 0x00268ba0: lui $v0, 0x8000
  // 0x00268ba4: or $v0, $v1, $v0
  // 0x00268ba8: sw $v0, 80($s2)
  // 0x00268bac: daddu $v0, $zero, $zero // 64-bit PS2
}
