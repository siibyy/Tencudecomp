// Tenchu Wrath of Heaven PS2 - FUN_001FD620 size 64
int FUN_001FD620(){
  // 0x001fd620: addiu $sp, $sp, -64
  // 0x001fd624: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001fd628: VU/COP2 0x7fb10010
  // 0x001fd62c: VU/COP2 0x7fb00000
  // 0x001fd630: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001fd634: lui $v0, 0x4040
  // 0x001fd638: sw $v0, 76($a0)
  // 0x001fd63c: sw $zero, 148($a0)
  // 0x001fd640: lw $s0, 1264($a0)
  // 0x001fd644: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001fd648: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001fd64c: jal 0x002367a0
  // 0x001fd650: nop
  // 0x001fd654: unknown op=0x28 raw=0xa20006f4
  // 0x001fd658: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001fd65c: unknown op=0x11 raw=0x46000306
}
