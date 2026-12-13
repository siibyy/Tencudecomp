// Tenchu Wrath of Heaven PS2 - FUN_001364E0 size 64
int FUN_001364E0(){
  // 0x001364e0: addiu $sp, $sp, -16
  // 0x001364e4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001364e8: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x001364ec: lw $a0, 1760($a0)
  // 0x001364f0: jal 0x00237150
  // 0x001364f4: nop
  // 0x001364f8: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001364fc: addiu $sp, $sp, 16
  // 0x00136500: jr $ra
  // 0x00136504: nop
  // 0x00136508: nop
  // 0x0013650c: nop
  // 0x00136510: addiu $sp, $sp, -32
  // 0x00136514: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00136518: VU/COP2 0x7fb00000
  // 0x0013651c: daddu $s0, $a0, $zero // 64-bit PS2
}
