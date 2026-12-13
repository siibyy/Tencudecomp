// Tenchu Wrath of Heaven PS2 - FUN_002F7BD0 size 64
int FUN_002F7BD0(){
  // 0x002f7bd0: addiu $sp, $sp, -32
  // 0x002f7bd4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f7bd8: VU/COP2 0x7fb00000
  // 0x002f7bdc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f7be0: addiu $v0, $zero, 32
  // 0x002f7be4: sw $v0, 0($a1)
  // 0x002f7be8: sw $v0, 1288($a0)
  // 0x002f7bec: addiu $v0, $zero, 35
  // 0x002f7bf0: unknown op=0x29 raw=0xa48204f8
  // 0x002f7bf4: addiu $a0, $zero, 100
  // 0x002f7bf8: jal 0x00151650
  // 0x002f7bfc: nop
  // 0x002f7c00: sw $v0, 1276($s0)
  // 0x002f7c04: lw $v0, 1264($s0)
  // 0x002f7c08: addiu $a0, $v0, 32
  // 0x002f7c0c: addiu $a1, $s0, 32
}
