// Tenchu Wrath of Heaven PS2 - FUN_0024E5B0 size 64
int FUN_0024E5B0(){
  // 0x0024e5b0: addiu $sp, $sp, -16
  // 0x0024e5b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024e5b8: lui $at, 0x0187
  // 0x0024e5bc: unknown op=0x29 raw=0xa4258840
  // 0x0024e5c0: daddu $t1, $zero, $zero // 64-bit PS2
  // 0x0024e5c4: beq $zero, $zero, -> 0x0024e604
  // 0x0024e5c8: nop
  // 0x0024e5cc: sll $v1, $t1, 4
  // 0x0024e5d0: lui $v0, 0x0187
  // 0x0024e5d4: addiu $v0, $v0, -30656
  // 0x0024e5d8: addu $v0, $v0, $v1
  // 0x0024e5dc: addu $v1, $a0, $v1
  // 0x0024e5e0: lq $t0, 0($v1) // PS2 128-bit
  // 0x0024e5e4: VU/COP2 0x7c480010
  // 0x0024e5e8: addu $a3, $t1, $a2
  // 0x0024e5ec: sll $v1, $t1, 1
}
