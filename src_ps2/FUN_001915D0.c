// Tenchu Wrath of Heaven PS2 - FUN_001915D0 size 64
int FUN_001915D0(){
  // 0x001915d0: addiu $sp, $sp, -48
  // 0x001915d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001915d8: VU/COP2 0x7fb10010
  // 0x001915dc: VU/COP2 0x7fb00000
  // 0x001915e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001915e4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001915e8: unknown op=0x21 raw=0x8483002e
  // 0x001915ec: beq $v1, $zero, -> 0x001916bc
  // 0x001915f0: nop
  // 0x001915f4: lw $a0, -28464($gp)
  // 0x001915f8: jal 0x002b5e30
  // 0x001915fc: nop
  // 0x00191600: sw $v0, -28464($gp)
  // 0x00191604: lw $a0, -28464($gp)
  // 0x00191608: addiu $a1, $zero, 1
  // 0x0019160c: daddu $a2, $zero, $zero // 64-bit PS2
}
