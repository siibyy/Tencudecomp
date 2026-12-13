// Tenchu Wrath of Heaven PS2 - FUN_00154060 size 64
int FUN_00154060(){
  // 0x00154060: addiu $sp, $sp, -112
  // 0x00154064: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00154068: VU/COP2 0x7fb30030
  // 0x0015406c: VU/COP2 0x7fb20020
  // 0x00154070: VU/COP2 0x7fb10010
  // 0x00154074: VU/COP2 0x7fb00000
  // 0x00154078: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0015407c: addiu $s0, $s3, 668
  // 0x00154080: lw $s2, 628($a0)
  // 0x00154084: unknown op=0x24 raw=0x908302ab
  // 0x00154088: beq $v1, $zero, -> 0x001540bc
  // 0x0015408c: nop
  // 0x00154090: unknown op=0x24 raw=0x9263025b
  // 0x00154094: sll $a0, $v1, 2
  // 0x00154098: addiu $v1, $gp, -28096
  // 0x0015409c: addu $v1, $v1, $a0
}
