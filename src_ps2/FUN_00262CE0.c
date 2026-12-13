// Tenchu Wrath of Heaven PS2 - FUN_00262CE0 size 64
int FUN_00262CE0(){
  // 0x00262ce0: addiu $sp, $sp, -16
  // 0x00262ce4: sll $v1, $a2, 1
  // 0x00262ce8: addu $v1, $v1, $a2
  // 0x00262cec: sll $v1, $v1, 2
  // 0x00262cf0: addu $v1, $v1, $a3
  // 0x00262cf4: lw $v1, 64($v1)
  // 0x00262cf8: lw $t4, 4($v1)
  // 0x00262cfc: lw $t5, 8($v1)
  // 0x00262d00: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x00262d04: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00262d08: lw $a3, -28760($gp)
  // 0x00262d0c: addu $a3, $a3, $a0
  // 0x00262d10: unknown op=0x24 raw=0x90e7017c
  // 0x00262d14: andi $a3, $a3, 0x0003
  // 0x00262d18: beq $a3, $zero, -> 0x00262d48
  // 0x00262d1c: nop
}
