// Tenchu Wrath of Heaven PS2 - FUN_001C5720 size 64
int FUN_001C5720(){
  // 0x001c5720: addiu $sp, $sp, -32
  // 0x001c5724: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c5728: VU/COP2 0x7fb00000
  // 0x001c572c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c5730: lw $a0, -28464($gp)
  // 0x001c5734: jal 0x002b5e30
  // 0x001c5738: nop
  // 0x001c573c: sw $v0, -28464($gp)
  // 0x001c5740: lw $a0, -28464($gp)
  // 0x001c5744: addiu $a1, $zero, 1
  // 0x001c5748: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001c574c: jal 0x002b7550
  // 0x001c5750: nop
  // 0x001c5754: sw $v0, -28464($gp)
  // 0x001c5758: lw $a0, -28464($gp)
  // 0x001c575c: addiu $a1, $zero, 4
}
