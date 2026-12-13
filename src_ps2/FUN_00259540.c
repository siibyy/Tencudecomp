// Tenchu Wrath of Heaven PS2 - FUN_00259540 size 64
int FUN_00259540(){
  // 0x00259540: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00259544: beq $zero, $zero, -> 0x00259564
  // 0x00259548: nop
  // 0x0025954c: sll $a0, $a1, 1
  // 0x00259550: lui $v1, 0x016f
  // 0x00259554: addiu $v1, $v1, 16576
  // 0x00259558: addu $v1, $v1, $a0
  // 0x0025955c: unknown op=0x29 raw=0xa4600000
  // 0x00259560: addiu $a1, $a1, 1
  // 0x00259564: nop
  // 0x00259568: unknown op=0x0a raw=0x28a3000d
  // 0x0025956c: bne $v1, $zero, -> 0x0025954c
  // 0x00259570: nop
  // 0x00259574: lui $at, 0x0176
  // 0x00259578: lw $a0, -9968($at)
  // 0x0025957c: andi $a1, $a0, 0x0010
}
