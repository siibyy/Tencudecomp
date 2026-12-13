// Tenchu Wrath of Heaven PS2 - FUN_00237600 size 64
int FUN_00237600(){
  // 0x00237600: addiu $sp, $sp, -48
  // 0x00237604: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00237608: VU/COP2 0x7fb10010
  // 0x0023760c: VU/COP2 0x7fb00000
  // 0x00237610: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00237614: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00237618: lw $v0, 148($a1)
  // 0x0023761c: andi $v0, $v0, 0x0200
  // 0x00237620: beq $v0, $zero, -> 0x002376fc
  // 0x00237624: nop
  // 0x00237628: lw $v0, 792($s1)
  // 0x0023762c: andi $v0, $v0, 0x0400
  // 0x00237630: bne $v0, $zero, -> 0x002376fc
  // 0x00237634: nop
  // 0x00237638: unknown op=0x21 raw=0x86040084
  // 0x0023763c: jal 0x0023f100
}
