// Tenchu Wrath of Heaven PS2 - FUN_00247200 size 64
int FUN_00247200(){
  // 0x00247200: addiu $sp, $sp, -32
  // 0x00247204: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00247208: lui $at, 0x0176
  // 0x0024720c: lw $v1, -9804($at)
  // 0x00247210: beq $v1, $zero, -> 0x00247264
  // 0x00247214: nop
  // 0x00247218: lw $v0, -27988($gp)
  // 0x0024721c: lw $v0, 60($v0)
  // 0x00247220: beq $v0, $zero, -> 0x0024723c
  // 0x00247224: nop
  // 0x00247228: addiu $v0, $sp, 16
  // 0x0024722c: lq $t0, 592($a0) // PS2 128-bit
  // 0x00247230: VU/COP2 0x7c480000
  // 0x00247234: beq $zero, $zero, -> 0x00247250
  // 0x00247238: nop
  // 0x0024723c: lui $v0, 0x0164
}
