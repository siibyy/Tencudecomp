// Tenchu Wrath of Heaven PS2 - FUN_0035D210 size 64
int FUN_0035D210(){
  // 0x0035d210: addiu $sp, $sp, -16
  // 0x0035d214: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0035d218: lw $a2, 88($a0)
  // 0x0035d21c: addiu $v1, $zero, 37
  // 0x0035d220: beq $a2, $v1, -> 0x0035d244
  // 0x0035d224: nop
  // 0x0035d228: addiu $v1, $zero, 35
  // 0x0035d22c: beq $a2, $v1, -> 0x0035d23c
  // 0x0035d230: nop
  // 0x0035d234: beq $zero, $zero, -> 0x0035d244
  // 0x0035d238: nop
  // 0x0035d23c: jal 0x0035e1e0
  // 0x0035d240: nop
  // 0x0035d244: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0035d248: addiu $sp, $sp, 16
  // 0x0035d24c: jr $ra
}
