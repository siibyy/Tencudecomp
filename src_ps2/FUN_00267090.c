// Tenchu Wrath of Heaven PS2 - FUN_00267090 size 64
int FUN_00267090(){
  // 0x00267090: daddu $t2, $a3, $zero // 64-bit PS2
  // 0x00267094: andi $v1, $a2, 0xffff
  // 0x00267098: unknown op=0x0a raw=0x28610002
  // 0x0026709c: beq $at, $zero, -> 0x00267110
  // 0x002670a0: nop
  // 0x002670a4: addiu $v1, $zero, -1
  // 0x002670a8: sw $v1, 4($t2)
  // 0x002670ac: unknown op=0x29 raw=0xa5400000
  // 0x002670b0: lui $v1, 0x0164
  // 0x002670b4: addiu $v1, $v1, -23136
  // 0x002670b8: lq $t0, 0($v1) // PS2 128-bit
  // 0x002670bc: lq $t1, 16($v1) // PS2 128-bit
  // 0x002670c0: VU/COP2 0x7d480050
  // 0x002670c4: VU/COP2 0x7d490060
  // 0x002670c8: lq $t0, 32($v1) // PS2 128-bit
  // 0x002670cc: lq $t1, 48($v1) // PS2 128-bit
}
