// Tenchu Wrath of Heaven PS2 - FUN_00153CA0 size 64
int FUN_00153CA0(){
  // 0x00153ca0: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x00153ca4: beq $zero, $zero, -> 0x00153d9c
  // 0x00153ca8: nop
  // 0x00153cac: sll $a0, $v1, 3
  // 0x00153cb0: unknown op=0x00 raw=0x00832023
  // 0x00153cb4: sll $a0, $a0, 2
  // 0x00153cb8: lui $a1, 0x0187
  // 0x00153cbc: addiu $a1, $a1, 1504
  // 0x00153cc0: addu $a1, $a1, $a0
  // 0x00153cc4: lw $a2, 0($a1)
  // 0x00153cc8: beq $a2, $zero, -> 0x00153d98
  // 0x00153ccc: nop
  // 0x00153cd0: lui $a1, 0x0187
  // 0x00153cd4: addiu $a1, $a1, 1508
  // 0x00153cd8: addu $a1, $a1, $a0
  // 0x00153cdc: sw $a2, 0($a1)
}
