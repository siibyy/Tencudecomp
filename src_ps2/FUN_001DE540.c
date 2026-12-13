// Tenchu Wrath of Heaven PS2 - FUN_001DE540 size 64
int FUN_001DE540(){
  // 0x001de540: addiu $sp, $sp, -32
  // 0x001de544: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001de548: VU/COP2 0x7fb00000
  // 0x001de54c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001de550: lw $v1, 32($a0)
  // 0x001de554: lw $a0, 376($v1)
  // 0x001de558: lw $v1, -28772($gp)
  // 0x001de55c: bne $a0, $v1, -> 0x001de570
  // 0x001de560: nop
  // 0x001de564: addiu $v1, $zero, 1
  // 0x001de568: beq $zero, $zero, -> 0x001de574
  // 0x001de56c: nop
  // 0x001de570: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x001de574: beq $v1, $zero, -> 0x001de604
  // 0x001de578: nop
  // 0x001de57c: lw $a0, -28464($gp)
}
