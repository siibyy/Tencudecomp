// Tenchu Wrath of Heaven PS2 - FUN_002F7950 size 64
int FUN_002F7950(){
  // 0x002f7950: addiu $sp, $sp, -32
  // 0x002f7954: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f7958: VU/COP2 0x7fb00000
  // 0x002f795c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f7960: addiu $v0, $zero, 136
  // 0x002f7964: sw $v0, 0($a1)
  // 0x002f7968: sw $v0, 1288($a0)
  // 0x002f796c: addiu $v0, $zero, 35
  // 0x002f7970: unknown op=0x29 raw=0xa48204f8
  // 0x002f7974: sw $zero, 1276($a0)
  // 0x002f7978: lw $v0, 1264($a0)
  // 0x002f797c: addiu $a0, $v0, 32
  // 0x002f7980: addiu $a1, $s0, 32
  // 0x002f7984: jal 0x00152070
  // 0x002f7988: nop
  // 0x002f798c: unknown op=0x39 raw=0xe6000124
}
