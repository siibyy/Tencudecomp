// Tenchu Wrath of Heaven PS2 - FUN_0024AE30 size 64
int FUN_0024AE30(){
  // 0x0024ae30: addiu $sp, $sp, -48
  // 0x0024ae34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0024ae38: VU/COP2 0x7fb10010
  // 0x0024ae3c: VU/COP2 0x7fb00000
  // 0x0024ae40: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0024ae44: lui $at, 0x0050
  // 0x0024ae48: lw $v0, 3692($at)
  // 0x0024ae4c: andi $v1, $v0, 0x0001
  // 0x0024ae50: beq $v1, $zero, -> 0x0024ae64
  // 0x0024ae54: nop
  // 0x0024ae58: addiu $v0, $zero, 1
  // 0x0024ae5c: beq $zero, $zero, -> 0x0024b530
  // 0x0024ae60: nop
  // 0x0024ae64: lui $at, 0x0176
  // 0x0024ae68: lw $v0, -9804($at)
  // 0x0024ae6c: bne $v0, $zero, -> 0x0024ae80
}
