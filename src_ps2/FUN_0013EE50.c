// Tenchu Wrath of Heaven PS2 - FUN_0013EE50 size 64
int FUN_0013EE50(){
  // 0x0013ee50: addiu $sp, $sp, -32
  // 0x0013ee54: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0013ee58: VU/COP2 0x7fb00000
  // 0x0013ee5c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0013ee60: addiu $v0, $zero, 136
  // 0x0013ee64: sw $v0, 0($a1)
  // 0x0013ee68: sw $v0, 1288($a0)
  // 0x0013ee6c: addiu $v0, $zero, 35
  // 0x0013ee70: unknown op=0x29 raw=0xa48204f8
  // 0x0013ee74: sw $zero, 1276($a0)
  // 0x0013ee78: lw $v0, 1264($a0)
  // 0x0013ee7c: addiu $a0, $v0, 32
  // 0x0013ee80: addiu $a1, $s0, 32
  // 0x0013ee84: jal 0x00152070
  // 0x0013ee88: nop
  // 0x0013ee8c: unknown op=0x39 raw=0xe6000124
}
