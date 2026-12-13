// Tenchu Wrath of Heaven PS2 - FUN_0010A080 size 64
int FUN_0010A080(){
  // 0x0010a080: daddu $a3, $a1, $zero // 64-bit PS2
  // 0x0010a084: addiu $sp, $sp, -16
  // 0x0010a088: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x0010a08c: unknown op=0x0b raw=0x2c82000a
  // 0x0010a090: beq $v0, $zero, -> 0x0010a0fc
  // 0x0010a094: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0010a098: lui $t0, 0x0038
  // 0x0010a09c: sll $a2, $a0, 4
  // 0x0010a0a0: addiu $v0, $t0, -23592
  // 0x0010a0a4: ori $a0, $zero, 0xffff
  // 0x0010a0a8: unknown op=0x00 raw=0x00042638
  // 0x0010a0ac: addu $v0, $v0, $a2
  // 0x0010a0b0: ld $v1, 8($v0) // PS2 64-bit Load Doubleword
  // 0x0010a0b4: beq $v1, $a0, -> 0x0010a0dc
  // 0x0010a0b8: unknown op=0x00 raw=0x0083102b
  // 0x0010a0bc: unknown op=0x15 raw=0x5440000a
}
