// Tenchu Wrath of Heaven PS2 - FUN_001414D0 size 64
int FUN_001414D0(){
  // 0x001414d0: addiu $v1, $zero, 32
  // 0x001414d4: sw $v1, 0($a1)
  // 0x001414d8: sw $v1, 1288($a0)
  // 0x001414dc: addiu $v1, $zero, 35
  // 0x001414e0: unknown op=0x29 raw=0xa48304f8
  // 0x001414e4: sw $zero, 1276($a0)
  // 0x001414e8: jr $ra
  // 0x001414ec: nop
  // 0x001414f0: addiu $sp, $sp, -32
  // 0x001414f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001414f8: VU/COP2 0x7fb00000
  // 0x001414fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00141500: jal 0x0021f830
  // 0x00141504: nop
  // 0x00141508: sw $v0, 816($s0)
  // 0x0014150c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
