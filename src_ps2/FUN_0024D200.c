// Tenchu Wrath of Heaven PS2 - FUN_0024D200 size 64
int FUN_0024D200(){
  // 0x0024d200: addiu $sp, $sp, -48
  // 0x0024d204: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0024d208: VU/COP2 0x7fb10010
  // 0x0024d20c: VU/COP2 0x7fb00000
  // 0x0024d210: lui $at, 0x0187
  // 0x0024d214: unknown op=0x20 raw=0x80248780
  // 0x0024d218: addiu $v1, $zero, 1
  // 0x0024d21c: beq $a0, $v1, -> 0x0024d22c
  // 0x0024d220: nop
  // 0x0024d224: beq $zero, $zero, -> 0x0024d23c
  // 0x0024d228: nop
  // 0x0024d22c: jal 0x0024d520
  // 0x0024d230: nop
  // 0x0024d234: beq $zero, $zero, -> 0x0024d2ec
  // 0x0024d238: nop
  // 0x0024d23c: bne $a0, $zero, -> 0x0024d2ec
}
