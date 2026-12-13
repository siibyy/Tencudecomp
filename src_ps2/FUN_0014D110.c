// Tenchu Wrath of Heaven PS2 - FUN_0014D110 size 64
int FUN_0014D110(){
  // 0x0014d110: addiu $sp, $sp, -32
  // 0x0014d114: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0014d118: VU/COP2 0x7fb00000
  // 0x0014d11c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0014d120: addiu $v0, $zero, 41
  // 0x0014d124: unknown op=0x29 raw=0xa48204f8
  // 0x0014d128: sw $zero, 1276($a0)
  // 0x0014d12c: lw $v0, 1264($a0)
  // 0x0014d130: addiu $a0, $v0, 32
  // 0x0014d134: addiu $a1, $s0, 32
  // 0x0014d138: jal 0x00152070
  // 0x0014d13c: nop
  // 0x0014d140: unknown op=0x39 raw=0xe6000124
  // 0x0014d144: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0014d148: lq $s0, 0($sp) // PS2 128-bit
  // 0x0014d14c: addiu $sp, $sp, 32
}
