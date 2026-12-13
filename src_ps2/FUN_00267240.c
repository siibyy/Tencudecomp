// Tenchu Wrath of Heaven PS2 - FUN_00267240 size 64
int FUN_00267240(){
  // 0x00267240: daddu $v1, $a3, $zero // 64-bit PS2
  // 0x00267244: andi $t0, $a2, 0xffff
  // 0x00267248: unknown op=0x0a raw=0x29010002
  // 0x0026724c: beq $at, $zero, -> 0x002672c0
  // 0x00267250: nop
  // 0x00267254: addiu $a0, $zero, -1
  // 0x00267258: sw $a0, 4($v1)
  // 0x0026725c: unknown op=0x29 raw=0xa4600000
  // 0x00267260: lui $a0, 0x0164
  // 0x00267264: addiu $a0, $a0, -23136
  // 0x00267268: lq $t0, 0($a0) // PS2 128-bit
  // 0x0026726c: lq $t1, 16($a0) // PS2 128-bit
  // 0x00267270: VU/COP2 0x7c680050
  // 0x00267274: VU/COP2 0x7c690060
  // 0x00267278: lq $t0, 32($a0) // PS2 128-bit
  // 0x0026727c: lq $t1, 48($a0) // PS2 128-bit
}
