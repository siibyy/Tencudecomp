// Tenchu Wrath of Heaven PS2 - FUN_00152520 size 64
int FUN_00152520(){
  // 0x00152520: addiu $sp, $sp, -64
  // 0x00152524: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00152528: VU/COP2 0x7fb20020
  // 0x0015252c: VU/COP2 0x7fb10010
  // 0x00152530: VU/COP2 0x7fb00000
  // 0x00152534: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00152538: sll $a0, $a0, 2
  // 0x0015253c: addiu $v1, $gp, -28048
  // 0x00152540: addu $v1, $v1, $a0
  // 0x00152544: lw $s1, 0($v1)
  // 0x00152548: addiu $s2, $s1, 668
  // 0x0015254c: lw $a0, 548($s1)
  // 0x00152550: addiu $v1, $zero, 50
  // 0x00152554: beq $a0, $v1, -> 0x001525a8
  // 0x00152558: nop
  // 0x0015255c: sw $a0, 552($s1)
}
