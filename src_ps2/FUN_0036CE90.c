// Tenchu Wrath of Heaven PS2 - FUN_0036CE90 size 64
int FUN_0036CE90(){
  // 0x0036ce90: addiu $sp, $sp, -32
  // 0x0036ce94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0036ce98: VU/COP2 0x7fb00000
  // 0x0036ce9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0036cea0: lui $a0, 0x0037
  // 0x0036cea4: addiu $a0, $a0, -12576
  // 0x0036cea8: addiu $a1, $zero, 30000
  // 0x0036ceac: addiu $a2, $zero, 3296
  // 0x0036ceb0: lui $a3, 0x0047
  // 0x0036ceb4: addiu $a3, $a3, 29976
  // 0x0036ceb8: jal 0x002e37c0
  // 0x0036cebc: nop
  // 0x0036cec0: sw $zero, 52($v0)
  // 0x0036cec4: sw $s0, 40($v0)
  // 0x0036cec8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0036cecc: lq $s0, 0($sp) // PS2 128-bit
}
