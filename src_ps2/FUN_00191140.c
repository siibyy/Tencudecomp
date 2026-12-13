// Tenchu Wrath of Heaven PS2 - FUN_00191140 size 64
int FUN_00191140(){
  // 0x00191140: addiu $sp, $sp, -80
  // 0x00191144: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00191148: VU/COP2 0x7fb10010
  // 0x0019114c: VU/COP2 0x7fb00000
  // 0x00191150: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00191154: addiu $v0, $zero, 320
  // 0x00191158: sw $v0, 68($sp)
  // 0x0019115c: lw $a0, -28464($gp)
  // 0x00191160: addiu $a1, $sp, 48
  // 0x00191164: jal 0x002b6bf0
  // 0x00191168: nop
  // 0x0019116c: sw $v0, -28464($gp)
  // 0x00191170: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00191174: beq $zero, $zero, -> 0x001914c4
  // 0x00191178: nop
  // 0x0019117c: unknown op=0x0b raw=0x2e01000a
}
