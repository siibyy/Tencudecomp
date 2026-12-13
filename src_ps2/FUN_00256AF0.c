// Tenchu Wrath of Heaven PS2 - FUN_00256AF0 size 64
int FUN_00256AF0(){
  // 0x00256af0: lui $at, 0x0176
  // 0x00256af4: lw $v0, -9968($at)
  // 0x00256af8: unknown op=0x00 raw=0x00441024
  // 0x00256afc: unknown op=0x00 raw=0x0002102b
  // 0x00256b00: jr $ra
  // 0x00256b04: nop
  // 0x00256b08: nop
  // 0x00256b0c: nop
  // 0x00256b10: addiu $sp, $sp, -32
  // 0x00256b14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00256b18: VU/COP2 0x7fb00000
  // 0x00256b1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00256b20: lw $v1, -28456($gp)
  // 0x00256b24: andi $v1, $v1, 0x0001
  // 0x00256b28: beq $v1, $zero, -> 0x00256b4c
  // 0x00256b2c: nop
}
