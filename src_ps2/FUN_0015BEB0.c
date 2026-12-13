// Tenchu Wrath of Heaven PS2 - FUN_0015BEB0 size 64
int FUN_0015BEB0(){
  // 0x0015beb0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0015beb4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0015beb8: beq $zero, $zero, -> 0x0015bf34
  // 0x0015bebc: nop
  // 0x0015bec0: sll $v1, $a1, 2
  // 0x0015bec4: lui $v0, 0x0059
  // 0x0015bec8: addiu $v0, $v0, -6048
  // 0x0015becc: addu $v0, $v0, $v1
  // 0x0015bed0: lw $a0, 0($v0)
  // 0x0015bed4: beq $a0, $zero, -> 0x0015bf2c
  // 0x0015bed8: nop
  // 0x0015bedc: unknown op=0x25 raw=0x94820512
  // 0x0015bee0: beq $v0, $zero, -> 0x0015bf2c
  // 0x0015bee4: nop
  // 0x0015bee8: lw $v0, 788($a0)
  // 0x0015beec: andi $v0, $v0, 0x0001
}
