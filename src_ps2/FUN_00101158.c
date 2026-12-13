// Tenchu Wrath of Heaven PS2 - FUN_00101158 size 64
int FUN_00101158(){
  // 0x00101158: addiu $sp, $sp, -16
  // 0x0010115c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00101160: bne $a0, $zero, -> 0x001013ec
  // 0x00101164: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00101168: lui $v0, 0x1000
  // 0x0010116c: ori $v0, $v0, 0x9000
  // 0x00101170: lw $v1, 0($v0)
  // 0x00101174: andi $v1, $v1, 0x0100
  // 0x00101178: beq $v1, $zero, -> 0x001011ac
  // 0x0010117c: lui $v1, 0x1000
  // 0x00101180: lui $a0, 0x0100
  // 0x00101184: ori $v1, $v1, 0x9000
  // 0x00101188: daddu $v0, $a1, $zero // 64-bit PS2
  // 0x0010118c: nop
  // 0x00101190: unknown op=0x00 raw=0x0082102b
  // 0x00101194: bne $v0, $zero, -> 0x001012b4
}
