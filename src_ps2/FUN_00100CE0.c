// Tenchu Wrath of Heaven PS2 - FUN_00100CE0 size 64
int FUN_00100CE0(){
  // 0x00100ce0: addiu $sp, $sp, -16
  // 0x00100ce4: lui $v1, 0x1000
  // 0x00100ce8: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00100cec: ori $v1, $v1, 0xa000
  // 0x00100cf0: daddu $a2, $a0, $zero // 64-bit PS2
  // 0x00100cf4: lw $v0, 0($v1)
  // 0x00100cf8: andi $v0, $v0, 0x0100
  // 0x00100cfc: beq $v0, $zero, -> 0x00100d34
  // 0x00100d00: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00100d04: lui $v1, 0x1000
  // 0x00100d08: lui $a1, 0x0100
  // 0x00100d0c: ori $v1, $v1, 0xa000
  // 0x00100d10: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00100d14: nop
  // 0x00100d18: unknown op=0x00 raw=0x00a2102b
  // 0x00100d1c: bne $v0, $zero, -> 0x00100d80
}
