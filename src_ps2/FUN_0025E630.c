// Tenchu Wrath of Heaven PS2 - FUN_0025E630 size 64
int FUN_0025E630(){
  // 0x0025e630: addiu $sp, $sp, -16
  // 0x0025e634: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0025e638: sw $zero, -28284($gp)
  // 0x0025e63c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0025e640: beq $zero, $zero, -> 0x0025e860
  // 0x0025e644: nop
  // 0x0025e648: sll $v1, $v0, 4
  // 0x0025e64c: addu $v1, $v1, $v0
  // 0x0025e650: sll $a0, $v1, 4
  // 0x0025e654: lui $v1, 0x0187
  // 0x0025e658: addiu $v1, $v1, -28272
  // 0x0025e65c: addu $v1, $v1, $a0
  // 0x0025e660: sw $zero, 0($v1)
  // 0x0025e664: lui $v1, 0x0187
  // 0x0025e668: addiu $v1, $v1, -28268
  // 0x0025e66c: addu $v1, $v1, $a0
}
