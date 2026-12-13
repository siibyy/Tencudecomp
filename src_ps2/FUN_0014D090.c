// Tenchu Wrath of Heaven PS2 - FUN_0014D090 size 64
int FUN_0014D090(){
  // 0x0014d090: addiu $sp, $sp, -32
  // 0x0014d094: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0014d098: VU/COP2 0x7fb00000
  // 0x0014d09c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0014d0a0: addiu $v0, $zero, 136
  // 0x0014d0a4: sw $v0, 0($a1)
  // 0x0014d0a8: sw $v0, 1288($a0)
  // 0x0014d0ac: addiu $v0, $zero, 35
  // 0x0014d0b0: unknown op=0x29 raw=0xa48204f8
  // 0x0014d0b4: sw $zero, 1276($a0)
  // 0x0014d0b8: lw $v0, 1264($a0)
  // 0x0014d0bc: addiu $a0, $v0, 32
  // 0x0014d0c0: addiu $a1, $s0, 32
  // 0x0014d0c4: jal 0x00152070
  // 0x0014d0c8: nop
  // 0x0014d0cc: unknown op=0x39 raw=0xe6000124
}
