// Tenchu Wrath of Heaven PS2 - FUN_001BFBD0 size 64
int FUN_001BFBD0(){
  // 0x001bfbd0: lw $v1, -29048($gp)
  // 0x001bfbd4: beq $v1, $zero, -> 0x001bfbe0
  // 0x001bfbd8: nop
  // 0x001bfbdc: sh $zero, 228($v1)
  // 0x001bfbe0: jr $ra
  // 0x001bfbe4: nop
  // 0x001bfbe8: nop
  // 0x001bfbec: nop
  // 0x001bfbf0: addiu $sp, $sp, -64
  // 0x001bfbf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001bfbf8: VU/COP2 0x7fb10020
  // 0x001bfbfc: VU/COP2 0x7fb00010
  // 0x001bfc00: swc1 $f20, 0($sp) // FPU float
  // 0x001bfc04: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001bfc08: lw $v0, -28456($gp)
  // 0x001bfc0c: andi $v0, $v0, 0x0001
}
