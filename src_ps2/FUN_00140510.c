// Tenchu Wrath of Heaven PS2 - FUN_00140510 size 64
int FUN_00140510(){
  // 0x00140510: addiu $sp, $sp, -32
  // 0x00140514: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00140518: VU/COP2 0x7fb00000
  // 0x0014051c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00140520: unknown op=0x21 raw=0x848202f2
  // 0x00140524: addiu $v1, $zero, 1
  // 0x00140528: beq $v0, $v1, -> 0x001405c0
  // 0x0014052c: nop
  // 0x00140530: beq $v0, $zero, -> 0x00140540
  // 0x00140534: nop
  // 0x00140538: beq $zero, $zero, -> 0x001405c0
  // 0x0014053c: nop
  // 0x00140540: addiu $v0, $zero, 116
  // 0x00140544: sw $v0, 1752($s0)
  // 0x00140548: lui $v0, 0x0022
  // 0x0014054c: addiu $v0, $v0, 11952
}
