// Tenchu Wrath of Heaven PS2 - FUN_00340650 size 64
int FUN_00340650(){
  // 0x00340650: addiu $sp, $sp, -64
  // 0x00340654: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00340658: VU/COP2 0x7fb20020
  // 0x0034065c: VU/COP2 0x7fb10010
  // 0x00340660: VU/COP2 0x7fb00000
  // 0x00340664: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00340668: addiu $s1, $zero, 1
  // 0x0034066c: unknown op=0x21 raw=0x84830cec
  // 0x00340670: beq $v1, $zero, -> 0x00340770
  // 0x00340674: nop
  // 0x00340678: lw $a0, -28464($gp)
  // 0x0034067c: jal 0x002b5e30
  // 0x00340680: nop
  // 0x00340684: sw $v0, -28464($gp)
  // 0x00340688: lw $a0, -28464($gp)
  // 0x0034068c: daddu $a1, $s1, $zero // 64-bit PS2
}
