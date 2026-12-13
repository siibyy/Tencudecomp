// Tenchu Wrath of Heaven PS2 - FUN_00201BA0 size 64
int FUN_00201BA0(){
  // 0x00201ba0: addiu $sp, $sp, -32
  // 0x00201ba4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00201ba8: VU/COP2 0x7fb00000
  // 0x00201bac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00201bb0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00201bb4: lw $a1, 816($a0)
  // 0x00201bb8: andi $v1, $a1, 0x0200
  // 0x00201bbc: beq $v1, $zero, -> 0x00201bec
  // 0x00201bc0: nop
  // 0x00201bc4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00201bc8: jal 0x0023c280
  // 0x00201bcc: nop
  // 0x00201bd0: lw $v1, 1224($s0)
  // 0x00201bd4: lui $v0, 0x0003
  // 0x00201bd8: or $v0, $v1, $v0
  // 0x00201bdc: sw $v0, 1224($s0)
}
