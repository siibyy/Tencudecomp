// Tenchu Wrath of Heaven PS2 - FUN_0025E000 size 64
int FUN_0025E000(){
  // 0x0025e000: addiu $sp, $sp, -16
  // 0x0025e004: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0025e008: lui $at, 0x0187
  // 0x0025e00c: unknown op=0x29 raw=0xa4248e70
  // 0x0025e010: lui $at, 0x0187
  // 0x0025e014: unknown op=0x29 raw=0xa4248e72
  // 0x0025e018: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0025e01c: beq $zero, $zero, -> 0x0025e048
  // 0x0025e020: nop
  // 0x0025e024: sll $v1, $a2, 4
  // 0x0025e028: lui $v0, 0x0187
  // 0x0025e02c: addiu $v0, $v0, -29072
  // 0x0025e030: addu $v0, $v0, $v1
  // 0x0025e034: lui $v1, 0x0041
  // 0x0025e038: addiu $v1, $v1, -13120
  // 0x0025e03c: lq $t0, 0($v1) // PS2 128-bit
}
