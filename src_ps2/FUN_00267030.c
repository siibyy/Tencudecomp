// Tenchu Wrath of Heaven PS2 - FUN_00267030 size 64
int FUN_00267030(){
  // 0x00267030: lui $a2, 0x8000
  // 0x00267034: lw $a1, 0($a0)
  // 0x00267038: unknown op=0x00 raw=0x00a61824
  // 0x0026703c: bne $v1, $zero, -> 0x00267084
  // 0x00267040: nop
  // 0x00267044: or $v1, $a1, $a2
  // 0x00267048: sw $v1, 0($a0)
  // 0x0026704c: lw $a3, 4($a0)
  // 0x00267050: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00267054: beq $zero, $zero, -> 0x00267074
  // 0x00267058: nop
  // 0x0026705c: sll $v1, $a2, 2
  // 0x00267060: addu $a1, $v1, $a0
  // 0x00267064: lw $v1, 8($a1)
  // 0x00267068: addu $v1, $v1, $a0
  // 0x0026706c: sw $v1, 8($a1)
}
