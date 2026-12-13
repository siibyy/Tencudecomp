// Tenchu Wrath of Heaven PS2 - FUN_002F7A20 size 64
int FUN_002F7A20(){
  // 0x002f7a20: addiu $sp, $sp, -32
  // 0x002f7a24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f7a28: VU/COP2 0x7fb00000
  // 0x002f7a2c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f7a30: addiu $v0, $zero, 32
  // 0x002f7a34: sw $v0, 0($a1)
  // 0x002f7a38: sw $v0, 1288($a0)
  // 0x002f7a3c: addiu $v0, $zero, 35
  // 0x002f7a40: unknown op=0x29 raw=0xa48204f8
  // 0x002f7a44: addiu $a0, $zero, 100
  // 0x002f7a48: jal 0x00151650
  // 0x002f7a4c: nop
  // 0x002f7a50: sw $v0, 1276($s0)
  // 0x002f7a54: lw $v0, 1264($s0)
  // 0x002f7a58: addiu $a0, $v0, 32
  // 0x002f7a5c: addiu $a1, $s0, 32
}
