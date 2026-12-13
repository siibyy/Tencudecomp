// Tenchu Wrath of Heaven PS2 - FUN_001922B0 size 64
int FUN_001922B0(){
  // 0x001922b0: addiu $sp, $sp, -32
  // 0x001922b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001922b8: VU/COP2 0x7fb00000
  // 0x001922bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001922c0: jal 0x0022fd10
  // 0x001922c4: nop
  // 0x001922c8: beq $v0, $zero, -> 0x00192358
  // 0x001922cc: nop
  // 0x001922d0: lw $a0, -28464($gp)
  // 0x001922d4: jal 0x002b5e30
  // 0x001922d8: nop
  // 0x001922dc: sw $v0, -28464($gp)
  // 0x001922e0: lw $a0, -28464($gp)
  // 0x001922e4: addiu $a1, $zero, 1
  // 0x001922e8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001922ec: jal 0x002b7550
}
