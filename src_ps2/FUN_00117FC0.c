// Tenchu Wrath of Heaven PS2 - FUN_00117FC0 size 64
int FUN_00117FC0(){
  // 0x00117fc0: lui $v0, 0x0038
  // 0x00117fc4: addiu $sp, $sp, -32
  // 0x00117fc8: lw $v1, -17132($v0)
  // 0x00117fcc: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00117fd0: beq $v1, $zero, -> 0x00117ff8
  // 0x00117fd4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00117fd8: lui $v1, 0x0038
  // 0x00117fdc: addiu $v0, $zero, -1
  // 0x00117fe0: sw $v0, -17068($v1)
  // 0x00117fe4: lui $s0, 0x0038
  // 0x00117fe8: jal 0x0010cf80
  // 0x00117fec: lw $a0, -17120($s0)
  // 0x00117ff0: beq $zero, $zero, -> 0x00118000
  // 0x00117ff4: lui $v0, 0x0038
  // 0x00117ff8: lui $s0, 0x0038
  // 0x00117ffc: lui $v0, 0x0038
}
