// Tenchu Wrath of Heaven PS2 - FUN_0035A020 size 64
int FUN_0035A020(){
  // 0x0035a020: addiu $sp, $sp, -32
  // 0x0035a024: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0035a028: VU/COP2 0x7fb00000
  // 0x0035a02c: lui $a0, 0x0036
  // 0x0035a030: addiu $a0, $a0, -27056
  // 0x0035a034: addiu $a1, $zero, 23000
  // 0x0035a038: addiu $a2, $zero, 36
  // 0x0035a03c: lui $a3, 0x0047
  // 0x0035a040: addiu $a3, $a3, 29416
  // 0x0035a044: jal 0x002e37c0
  // 0x0035a048: nop
  // 0x0035a04c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0035a050: lui $v1, 0x0036
  // 0x0035a054: addiu $v1, $v1, -25792
  // 0x0035a058: sw $v1, 4($v0)
  // 0x0035a05c: addiu $v1, $zero, 17
}
