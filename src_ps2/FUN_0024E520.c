// Tenchu Wrath of Heaven PS2 - FUN_0024E520 size 64
int FUN_0024E520(){
  // 0x0024e520: addiu $sp, $sp, -16
  // 0x0024e524: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024e528: lui $at, 0x0187
  // 0x0024e52c: unknown op=0x29 raw=0xa4258e70
  // 0x0024e530: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0024e534: beq $zero, $zero, -> 0x0024e55c
  // 0x0024e538: nop
  // 0x0024e53c: sll $v1, $a2, 4
  // 0x0024e540: lui $v0, 0x0187
  // 0x0024e544: addiu $v0, $v0, -29072
  // 0x0024e548: addu $v0, $v0, $v1
  // 0x0024e54c: addu $v1, $a0, $v1
  // 0x0024e550: lq $t0, 0($v1) // PS2 128-bit
  // 0x0024e554: VU/COP2 0x7c480010
  // 0x0024e558: addiu $a2, $a2, 1
  // 0x0024e55c: nop
}
