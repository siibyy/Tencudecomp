// Tenchu Wrath of Heaven PS2 - FUN_001169E0 size 64
int FUN_001169E0(){
  // 0x001169e0: addiu $v0, $zero, 28
  // 0x001169e4: addiu $v1, $zero, 112
  // 0x001169e8: unknown op=0x00 raw=0x00a22818
  // 0x001169ec: MMI PS2 0x70832018
  // 0x001169f0: addiu $sp, $sp, -32
  // 0x001169f4: lui $v0, 0x0050
  // 0x001169f8: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001169fc: addiu $v0, $v0, -7984
  // 0x00116a00: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00116a04: addu $a1, $a1, $a0
  // 0x00116a08: addu $a1, $a1, $v0
  // 0x00116a0c: lw $s0, 0($a1)
  // 0x00116a10: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00116a14: jal 0x0010d858
  // 0x00116a18: addiu $a1, $s0, 256
  // 0x00116a1c: lw $v0, 88($s0)
}
