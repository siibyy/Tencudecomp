// Tenchu Wrath of Heaven PS2 - FUN_0013F9B0 size 64
int FUN_0013F9B0(){
  // 0x0013f9b0: addiu $sp, $sp, -32
  // 0x0013f9b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0013f9b8: VU/COP2 0x7fb00000
  // 0x0013f9bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0013f9c0: unknown op=0x21 raw=0x848402f2
  // 0x0013f9c4: addiu $v1, $zero, 4
  // 0x0013f9c8: beq $a0, $v1, -> 0x0013fb74
  // 0x0013f9cc: nop
  // 0x0013f9d0: addiu $v1, $zero, 3
  // 0x0013f9d4: beq $a0, $v1, -> 0x0013fb54
  // 0x0013f9d8: nop
  // 0x0013f9dc: addiu $v1, $zero, 2
  // 0x0013f9e0: beq $a0, $v1, -> 0x0013fac0
  // 0x0013f9e4: nop
  // 0x0013f9e8: addiu $v1, $zero, 1
  // 0x0013f9ec: beq $a0, $v1, -> 0x0013fa68
}
