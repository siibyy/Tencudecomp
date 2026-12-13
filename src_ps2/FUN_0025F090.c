// Tenchu Wrath of Heaven PS2 - FUN_0025F090 size 64
int FUN_0025F090(){
  // 0x0025f090: sll $v0, $a0, 4
  // 0x0025f094: addu $v0, $v0, $a0
  // 0x0025f098: sll $v1, $v0, 4
  // 0x0025f09c: lui $v0, 0x0187
  // 0x0025f0a0: addiu $v0, $v0, -28260
  // 0x0025f0a4: addu $v0, $v0, $v1
  // 0x0025f0a8: lw $v1, 0($v0)
  // 0x0025f0ac: lui $v0, 0x0001
  // 0x0025f0b0: unknown op=0x00 raw=0x00621024
  // 0x0025f0b4: beq $v0, $zero, -> 0x0025f0c8
  // 0x0025f0b8: nop
  // 0x0025f0bc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0025f0c0: beq $zero, $zero, -> 0x0025f0d4
  // 0x0025f0c4: nop
  // 0x0025f0c8: lui $v0, 0x0002
  // 0x0025f0cc: unknown op=0x00 raw=0x00621024
}
