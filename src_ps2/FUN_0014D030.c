// Tenchu Wrath of Heaven PS2 - FUN_0014D030 size 64
int FUN_0014D030(){
  // 0x0014d030: addiu $sp, $sp, -32
  // 0x0014d034: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0014d038: VU/COP2 0x7fb00000
  // 0x0014d03c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0014d040: addiu $v0, $zero, 128
  // 0x0014d044: sw $v0, 0($a1)
  // 0x0014d048: sw $v0, 1288($a0)
  // 0x0014d04c: addiu $v0, $zero, 35
  // 0x0014d050: unknown op=0x29 raw=0xa48204f8
  // 0x0014d054: sw $zero, 1276($a0)
  // 0x0014d058: lw $v0, 1264($a0)
  // 0x0014d05c: addiu $a0, $v0, 32
  // 0x0014d060: addiu $a1, $s0, 32
  // 0x0014d064: jal 0x00152070
  // 0x0014d068: nop
  // 0x0014d06c: unknown op=0x39 raw=0xe6000124
}
