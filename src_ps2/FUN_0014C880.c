// Tenchu Wrath of Heaven PS2 - FUN_0014C880 size 64
int FUN_0014C880(){
  // 0x0014c880: addiu $sp, $sp, -32
  // 0x0014c884: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0014c888: VU/COP2 0x7fb00000
  // 0x0014c88c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0014c890: unknown op=0x21 raw=0x848402f2
  // 0x0014c894: addiu $v0, $zero, 4
  // 0x0014c898: beq $a0, $v0, -> 0x0014c960
  // 0x0014c89c: nop
  // 0x0014c8a0: addiu $v0, $zero, 3
  // 0x0014c8a4: beq $a0, $v0, -> 0x0014c948
  // 0x0014c8a8: nop
  // 0x0014c8ac: addiu $v0, $zero, 2
  // 0x0014c8b0: beq $a0, $v0, -> 0x0014c930
  // 0x0014c8b4: nop
  // 0x0014c8b8: addiu $v1, $zero, 1
  // 0x0014c8bc: beq $a0, $v1, -> 0x0014c970
}
