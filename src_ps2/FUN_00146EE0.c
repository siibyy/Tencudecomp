// Tenchu Wrath of Heaven PS2 - FUN_00146EE0 size 64
int FUN_00146EE0(){
  // 0x00146ee0: addiu $sp, $sp, -32
  // 0x00146ee4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00146ee8: VU/COP2 0x7fb00000
  // 0x00146eec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00146ef0: addiu $v0, $zero, 136
  // 0x00146ef4: sw $v0, 0($a1)
  // 0x00146ef8: sw $v0, 1288($a0)
  // 0x00146efc: addiu $v0, $zero, 35
  // 0x00146f00: unknown op=0x29 raw=0xa48204f8
  // 0x00146f04: sw $zero, 1276($a0)
  // 0x00146f08: lw $v0, 1264($a0)
  // 0x00146f0c: addiu $a0, $v0, 32
  // 0x00146f10: addiu $a1, $s0, 32
  // 0x00146f14: jal 0x00152070
  // 0x00146f18: nop
  // 0x00146f1c: unknown op=0x39 raw=0xe6000124
}
