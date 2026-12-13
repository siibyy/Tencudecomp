// Tenchu Wrath of Heaven PS2 - FUN_00241A00 size 64
int FUN_00241A00(){
  // 0x00241a00: lw $v1, 8($a0)
  // 0x00241a04: addu $t0, $a0, $v1
  // 0x00241a08: unknown op=0x25 raw=0x9484001a
  // 0x00241a0c: addiu $v1, $zero, 5
  // 0x00241a10: bne $a0, $v1, -> 0x00241a24
  // 0x00241a14: nop
  // 0x00241a18: addiu $a3, $zero, 256
  // 0x00241a1c: beq $zero, $zero, -> 0x00241a28
  // 0x00241a20: nop
  // 0x00241a24: addiu $a3, $zero, 16
  // 0x00241a28: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00241a2c: beq $zero, $zero, -> 0x00241a90
  // 0x00241a30: nop
  // 0x00241a34: lw $t1, 0($t0)
  // 0x00241a38: andi $a0, $t1, 0x00ff
  // 0x00241a3c: andi $v1, $t1, 0xff00
}
