// Tenchu Wrath of Heaven PS2 - FUN_00193400 size 64
int FUN_00193400(){
  // 0x00193400: addiu $sp, $sp, -352
  // 0x00193404: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00193408: VU/COP2 0x7fb10010
  // 0x0019340c: VU/COP2 0x7fb00000
  // 0x00193410: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00193414: lw $v1, 32($a0)
  // 0x00193418: addiu $a1, $sp, 224
  // 0x0019341c: lq $t0, 32($v1) // PS2 128-bit
  // 0x00193420: VU/COP2 0x7ca80000
  // 0x00193424: addiu $a1, $sp, 240
  // 0x00193428: lq $t0, 32($v1) // PS2 128-bit
  // 0x0019342c: VU/COP2 0x7ca80000
  // 0x00193430: addiu $a1, $sp, 256
  // 0x00193434: lq $t0, 32($v1) // PS2 128-bit
  // 0x00193438: VU/COP2 0x7ca80000
  // 0x0019343c: addiu $a1, $sp, 272
}
