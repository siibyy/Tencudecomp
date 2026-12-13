// Tenchu Wrath of Heaven PS2 - FUN_002600E0 size 64
int FUN_002600E0(){
  // 0x002600e0: lw $a0, -28756($gp)
  // 0x002600e4: lui $v1, 0x8000
  // 0x002600e8: unknown op=0x00 raw=0x00831824
  // 0x002600ec: bne $v1, $zero, -> 0x00260154
  // 0x002600f0: nop
  // 0x002600f4: lui $a0, 0x0187
  // 0x002600f8: addiu $a0, $a0, -28528
  // 0x002600fc: lui $v1, 0x0164
  // 0x00260100: addiu $v1, $v1, -20976
  // 0x00260104: lq $t0, 0($v1) // PS2 128-bit
  // 0x00260108: lq $t1, 16($v1) // PS2 128-bit
  // 0x0026010c: VU/COP2 0x7c880000
  // 0x00260110: VU/COP2 0x7c890010
  // 0x00260114: lq $t0, 32($v1) // PS2 128-bit
  // 0x00260118: lq $t1, 48($v1) // PS2 128-bit
  // 0x0026011c: VU/COP2 0x7c880020
}
