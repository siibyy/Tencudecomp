// Tenchu Wrath of Heaven PS2 - FUN_00241840 size 64
int FUN_00241840(){
  // 0x00241840: lw $v1, 8($a0)
  // 0x00241844: addu $a3, $a0, $v1
  // 0x00241848: unknown op=0x25 raw=0x9486001a
  // 0x0024184c: addiu $v1, $zero, 5
  // 0x00241850: bne $a2, $v1, -> 0x00241864
  // 0x00241854: nop
  // 0x00241858: addiu $a2, $zero, 256
  // 0x0024185c: beq $zero, $zero, -> 0x00241868
  // 0x00241860: nop
  // 0x00241864: addiu $a2, $zero, 16
  // 0x00241868: lw $a0, 12($a0)
  // 0x0024186c: lui $v1, 0x0001
  // 0x00241870: ori $v1, $v1, 0x0480
  // 0x00241874: bne $a0, $v1, -> 0x00241880
  // 0x00241878: nop
  // 0x0024187c: unknown op=0x00 raw=0x00c53018
}
