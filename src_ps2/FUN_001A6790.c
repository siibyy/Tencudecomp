// Tenchu Wrath of Heaven PS2 - FUN_001A6790 size 64
int FUN_001A6790(){
  // 0x001a6790: addiu $sp, $sp, -64
  // 0x001a6794: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a6798: VU/COP2 0x7fb20020
  // 0x001a679c: VU/COP2 0x7fb10010
  // 0x001a67a0: VU/COP2 0x7fb00000
  // 0x001a67a4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a67a8: addiu $s1, $zero, 1
  // 0x001a67ac: unknown op=0x21 raw=0x84830038
  // 0x001a67b0: beq $v1, $zero, -> 0x001a68d0
  // 0x001a67b4: nop
  // 0x001a67b8: lw $a0, -28464($gp)
  // 0x001a67bc: jal 0x002b5e30
  // 0x001a67c0: nop
  // 0x001a67c4: sw $v0, -28464($gp)
  // 0x001a67c8: lw $a0, -28464($gp)
  // 0x001a67cc: daddu $a1, $s1, $zero // 64-bit PS2
}
