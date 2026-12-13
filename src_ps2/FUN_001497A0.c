// Tenchu Wrath of Heaven PS2 - FUN_001497A0 size 64
int FUN_001497A0(){
  // 0x001497a0: addiu $sp, $sp, -32
  // 0x001497a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001497a8: VU/COP2 0x7fb00000
  // 0x001497ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001497b0: addiu $v0, $zero, 136
  // 0x001497b4: sw $v0, 0($a1)
  // 0x001497b8: sw $v0, 1288($a0)
  // 0x001497bc: addiu $v0, $zero, 35
  // 0x001497c0: unknown op=0x29 raw=0xa48204f8
  // 0x001497c4: sw $zero, 1276($a0)
  // 0x001497c8: lw $v0, 1264($a0)
  // 0x001497cc: addiu $a0, $v0, 32
  // 0x001497d0: addiu $a1, $s0, 32
  // 0x001497d4: jal 0x00152070
  // 0x001497d8: nop
  // 0x001497dc: unknown op=0x39 raw=0xe6000124
}
