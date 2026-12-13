// Tenchu Wrath of Heaven PS2 - FUN_00318030 size 64
int FUN_00318030(){
  // 0x00318030: addiu $sp, $sp, -32
  // 0x00318034: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00318038: VU/COP2 0x7fb00000
  // 0x0031803c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00318040: unknown op=0x25 raw=0x94830e62
  // 0x00318044: andi $v1, $v1, 0x0004
  // 0x00318048: beq $v1, $zero, -> 0x00318064
  // 0x0031804c: nop
  // 0x00318050: jal 0x00229710
  // 0x00318054: nop
  // 0x00318058: unknown op=0x25 raw=0x96030e62
  // 0x0031805c: andi $v1, $v1, 0xfffb
  // 0x00318060: unknown op=0x29 raw=0xa6030e62
  // 0x00318064: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00318068: lq $s0, 0($sp) // PS2 128-bit
  // 0x0031806c: addiu $sp, $sp, 32
}
