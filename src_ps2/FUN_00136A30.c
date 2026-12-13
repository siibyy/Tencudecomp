// Tenchu Wrath of Heaven PS2 - FUN_00136A30 size 64
int FUN_00136A30(){
  // 0x00136a30: addiu $sp, $sp, -32
  // 0x00136a34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00136a38: VU/COP2 0x7fb00000
  // 0x00136a3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00136a40: addiu $v0, $zero, 128
  // 0x00136a44: sw $v0, 0($a1)
  // 0x00136a48: sw $v0, 1288($a0)
  // 0x00136a4c: addiu $v0, $zero, 35
  // 0x00136a50: unknown op=0x29 raw=0xa48204f8
  // 0x00136a54: sw $zero, 1276($a0)
  // 0x00136a58: lw $v0, 1264($a0)
  // 0x00136a5c: addiu $a0, $v0, 32
  // 0x00136a60: addiu $a1, $s0, 32
  // 0x00136a64: jal 0x00152070
  // 0x00136a68: nop
  // 0x00136a6c: unknown op=0x39 raw=0xe6000124
}
