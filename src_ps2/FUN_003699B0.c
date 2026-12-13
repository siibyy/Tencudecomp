// Tenchu Wrath of Heaven PS2 - FUN_003699B0 size 64
int FUN_003699B0(){
  // 0x003699b0: addiu $v1, $zero, 1
  // 0x003699b4: sw $v1, 1192($a0)
  // 0x003699b8: addiu $v1, $zero, 35
  // 0x003699bc: unknown op=0x29 raw=0xa48304f8
  // 0x003699c0: sw $zero, 1276($a0)
  // 0x003699c4: jr $ra
  // 0x003699c8: nop
  // 0x003699cc: nop
  // 0x003699d0: addiu $sp, $sp, -32
  // 0x003699d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003699d8: VU/COP2 0x7fb00000
  // 0x003699dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003699e0: addiu $v0, $zero, 32
  // 0x003699e4: sw $v0, 0($a1)
  // 0x003699e8: addiu $v0, $zero, 35
  // 0x003699ec: unknown op=0x29 raw=0xa48204f8
}
