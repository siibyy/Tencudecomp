// Tenchu Wrath of Heaven PS2 - FUN_001BA320 size 64
int FUN_001BA320(){
  // 0x001ba320: lw $v0, -29052($gp)
  // 0x001ba324: bne $v0, $zero, -> 0x001ba338
  // 0x001ba328: nop
  // 0x001ba32c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001ba330: beq $zero, $zero, -> 0x001ba340
  // 0x001ba334: nop
  // 0x001ba338: unknown op=0x21 raw=0x844202da
  // 0x001ba33c: unknown op=0x0a raw=0x28420002
  // 0x001ba340: jr $ra
  // 0x001ba344: nop
  // 0x001ba348: nop
  // 0x001ba34c: nop
  // 0x001ba350: addiu $sp, $sp, -32
  // 0x001ba354: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001ba358: VU/COP2 0x7fb00000
  // 0x001ba35c: daddu $s0, $a0, $zero // 64-bit PS2
}
