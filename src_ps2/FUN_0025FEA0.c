// Tenchu Wrath of Heaven PS2 - FUN_0025FEA0 size 64
int FUN_0025FEA0(){
  // 0x0025fea0: addiu $sp, $sp, -16
  // 0x0025fea4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0025fea8: lw $v0, 0($a0)
  // 0x0025feac: srl $a1, $v0, 28
  // 0x0025feb0: slti $at, $a1, 8
  // 0x0025feb4: bne $at, $zero, -> 0x0025fec0
  // 0x0025feb8: nop
  // 0x0025febc: break // breakpoint
  // 0x0025fec0: lhu $v1, 4($a0)
  // 0x0025fec4: addiu $v0, $zero, 2
  // 0x0025fec8: bne $v1, $v0, -> 0x0025feec
  // 0x0025fecc: nop
  // 0x0025fed0: addiu $v0, $a1, 1
  // 0x0025fed4: sll $v1, $v0, 4
  // 0x0025fed8: lui $v0, 0x0187
  // 0x0025fedc: addiu $v0, $v0, -672
}
