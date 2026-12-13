// Tenchu Wrath of Heaven PS2 - FUN_0014D160 size 64
int FUN_0014D160(){
  // 0x0014d160: addiu $v1, $zero, 32
  // 0x0014d164: sw $v1, 0($a1)
  // 0x0014d168: sw $v1, 1288($a0)
  // 0x0014d16c: addiu $v1, $zero, 35
  // 0x0014d170: unknown op=0x29 raw=0xa48304f8
  // 0x0014d174: sw $zero, 1276($a0)
  // 0x0014d178: jr $ra
  // 0x0014d17c: nop
  // 0x0014d180: addiu $sp, $sp, -32
  // 0x0014d184: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0014d188: VU/COP2 0x7fb00000
  // 0x0014d18c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0014d190: jal 0x0021f830
  // 0x0014d194: nop
  // 0x0014d198: sw $v0, 816($s0)
  // 0x0014d19c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
