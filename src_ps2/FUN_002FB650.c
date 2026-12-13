// Tenchu Wrath of Heaven PS2 - FUN_002FB650 size 64
int FUN_002FB650(){
  // 0x002fb650: addiu $sp, $sp, -64
  // 0x002fb654: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002fb658: VU/COP2 0x7fb10010
  // 0x002fb65c: VU/COP2 0x7fb00000
  // 0x002fb660: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002fb664: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002fb668: lw $v1, 0($a0)
  // 0x002fb66c: addiu $v0, $zero, 3
  // 0x002fb670: beq $v1, $v0, -> 0x002fb738
  // 0x002fb674: nop
  // 0x002fb678: addiu $v0, $zero, 2
  // 0x002fb67c: beq $v1, $v0, -> 0x002fb6f0
  // 0x002fb680: nop
  // 0x002fb684: addiu $v0, $zero, 1
  // 0x002fb688: beq $v1, $v0, -> 0x002fb6ac
  // 0x002fb68c: nop
}
