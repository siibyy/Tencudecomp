// Tenchu Wrath of Heaven PS2 - FUN_002A4080 size 64
int FUN_002A4080(){
  // 0x002a4080: addiu $sp, $sp, -48
  // 0x002a4084: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002a4088: lw $v1, -28576($gp)
  // 0x002a408c: sll $v0, $zero, 2
  // 0x002a4090: addu $v0, $v0, $sp
  // 0x002a4094: sw $v1, 0($v0)
  // 0x002a4098: addiu $a1, $a1, 1
  // 0x002a409c: lw $v1, -28756($gp)
  // 0x002a40a0: lui $v0, 0x0400
  // 0x002a40a4: unknown op=0x00 raw=0x00621024
  // 0x002a40a8: beq $v0, $zero, -> 0x002a40c4
  // 0x002a40ac: nop
  // 0x002a40b0: lw $v1, -28592($gp)
  // 0x002a40b4: sll $v0, $a1, 2
  // 0x002a40b8: addu $v0, $v0, $sp
  // 0x002a40bc: sw $v1, 0($v0)
}
