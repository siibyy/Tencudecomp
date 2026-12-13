// Tenchu Wrath of Heaven PS2 - FUN_001AF630 size 64
int FUN_001AF630(){
  // 0x001af630: addiu $v1, $zero, 1
  // 0x001af634: unknown op=0x29 raw=0xa483004c
  // 0x001af638: jr $ra
  // 0x001af63c: nop
  // 0x001af640: addiu $sp, $sp, -32
  // 0x001af644: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001af648: VU/COP2 0x7fb00000
  // 0x001af64c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001af650: lw $v0, -28456($gp)
  // 0x001af654: andi $v0, $v0, 0x0001
  // 0x001af658: bne $v0, $zero, -> 0x001af66c
  // 0x001af65c: nop
  // 0x001af660: unknown op=0x21 raw=0x8602004c
  // 0x001af664: beq $v0, $zero, -> 0x001af67c
  // 0x001af668: nop
  // 0x001af66c: jal 0x002e3880
}
