// Tenchu Wrath of Heaven PS2 - FUN_0014EC30 size 64
int FUN_0014EC30(){
  // 0x0014ec30: addiu $sp, $sp, -32
  // 0x0014ec34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0014ec38: VU/COP2 0x7fb00000
  // 0x0014ec3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0014ec40: addiu $v0, $zero, 128
  // 0x0014ec44: sw $v0, 0($a1)
  // 0x0014ec48: sw $v0, 1288($a0)
  // 0x0014ec4c: unknown op=0x29 raw=0xa48002f6
  // 0x0014ec50: addiu $v0, $zero, 35
  // 0x0014ec54: unknown op=0x29 raw=0xa48204f8
  // 0x0014ec58: sw $zero, 1276($a0)
  // 0x0014ec5c: lw $v0, 1264($a0)
  // 0x0014ec60: addiu $a0, $v0, 32
  // 0x0014ec64: addiu $a1, $s0, 32
  // 0x0014ec68: jal 0x00152070
  // 0x0014ec6c: nop
}
