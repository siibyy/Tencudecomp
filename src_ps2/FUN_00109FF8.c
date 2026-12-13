// Tenchu Wrath of Heaven PS2 - FUN_00109FF8 size 64
int FUN_00109FF8(){
  // 0x00109ff8: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x00109ffc: sll $a1, $a1, 3
  // 0x0010a000: ld $v0, 24($a3) // PS2 64-bit Load Doubleword
  // 0x0010a004: lw $a2, 8($a3)
  // 0x0010a008: daddu $v0, $a1, $v0 // 64-bit PS2
  // 0x0010a00c: lw $v1, 36($a3)
  // 0x0010a010: unknown op=0x00 raw=0x00022778
  // 0x0010a014: unknown op=0x00 raw=0x0004203f
  // 0x0010a018: sd $zero, 0($a3) // PS2 64-bit Store Doubleword
  // 0x0010a01c: addu $a2, $a2, $a0
  // 0x0010a020: sw $zero, 16($a3)
  // 0x0010a024: unknown op=0x00 raw=0x00c3182b
  // 0x0010a028: sd $v0, 24($a3) // PS2 64-bit Store Doubleword
  // 0x0010a02c: bne $v1, $zero, -> 0x0010a040
  // 0x0010a030: sw $a2, 12($a3)
  // 0x0010a034: lw $v0, 40($a3)
}
