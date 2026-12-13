// Tenchu Wrath of Heaven PS2 - FUN_0010A050 size 64
int FUN_0010A050(){
  // 0x0010a050: lw $v1, 8($a0)
  // 0x0010a054: unknown op=0x00 raw=0x000528c3
  // 0x0010a058: lw $v0, 36($a0)
  // 0x0010a05c: addu $v1, $v1, $a1
  // 0x0010a060: unknown op=0x00 raw=0x0062102b
  // 0x0010a064: bne $v0, $zero, -> 0x0010a074
  // 0x0010a068: nop
  // 0x0010a06c: lw $v0, 40($a0)
  // 0x0010a070: unknown op=0x00 raw=0x00621823
  // 0x0010a074: jr $ra
  // 0x0010a078: daddu $v0, $v1, $zero // 64-bit PS2
  // 0x0010a07c: nop
  // 0x0010a080: daddu $a3, $a1, $zero // 64-bit PS2
  // 0x0010a084: addiu $sp, $sp, -16
  // 0x0010a088: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x0010a08c: unknown op=0x0b raw=0x2c82000a
}
