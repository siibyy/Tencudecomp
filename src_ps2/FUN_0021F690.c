// Tenchu Wrath of Heaven PS2 - FUN_0021F690 size 64
int FUN_0021F690(){
  // 0x0021f690: addiu $sp, $sp, -16
  // 0x0021f694: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0021f698: daddu $a2, $a0, $zero // 64-bit PS2
  // 0x0021f69c: unknown op=0x11 raw=0x44806000
  // 0x0021f6a0: addiu $a0, $zero, 10
  // 0x0021f6a4: addiu $a1, $zero, 63
  // 0x0021f6a8: jal 0x00209cd0
  // 0x0021f6ac: nop
  // 0x0021f6b0: beq $v0, $zero, -> 0x0021f6ec
  // 0x0021f6b4: nop
  // 0x0021f6b8: lw $v1, -28756($gp)
  // 0x0021f6bc: lui $v0, 0x0800
  // 0x0021f6c0: unknown op=0x00 raw=0x00622024
  // 0x0021f6c4: addiu $v1, $zero, 2000
  // 0x0021f6c8: addiu $v0, $zero, 2400
  // 0x0021f6cc: unknown op=0x00 raw=0x0044180a
}
