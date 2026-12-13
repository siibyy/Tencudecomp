// Tenchu Wrath of Heaven PS2 - FUN_001BD360 size 64
int FUN_001BD360(){
  // 0x001bd360: addiu $sp, $sp, -32
  // 0x001bd364: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001bd368: VU/COP2 0x7fb00000
  // 0x001bd36c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001bd370: lw $a0, 316($a0)
  // 0x001bd374: beq $a0, $zero, -> 0x001bd394
  // 0x001bd378: nop
  // 0x001bd37c: jal 0x00256af0
  // 0x001bd380: nop
  // 0x001bd384: bne $v0, $zero, -> 0x001bd3ac
  // 0x001bd388: nop
  // 0x001bd38c: beq $zero, $zero, -> 0x001bd464
  // 0x001bd390: nop
  // 0x001bd394: addiu $a0, $s0, 32
  // 0x001bd398: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001bd39c: jal 0x0024ae30
}
