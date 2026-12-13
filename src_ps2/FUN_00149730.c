// Tenchu Wrath of Heaven PS2 - FUN_00149730 size 64
int FUN_00149730(){
  // 0x00149730: addiu $sp, $sp, -32
  // 0x00149734: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00149738: VU/COP2 0x7fb00000
  // 0x0014973c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00149740: addiu $a1, $zero, 69
  // 0x00149744: jal 0x00234b90
  // 0x00149748: nop
  // 0x0014974c: lw $v1, 1224($s0)
  // 0x00149750: lui $v0, 0xfffe
  // 0x00149754: ori $v0, $v0, 0xffff
  // 0x00149758: unknown op=0x00 raw=0x00621024
  // 0x0014975c: sw $v0, 1224($s0)
  // 0x00149760: addiu $a0, $zero, 10011
  // 0x00149764: unknown op=0x29 raw=0xa604039e
  // 0x00149768: addiu $a1, $s0, 1840
  // 0x0014976c: addiu $a2, $zero, 1
}
