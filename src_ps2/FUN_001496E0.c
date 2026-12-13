// Tenchu Wrath of Heaven PS2 - FUN_001496E0 size 64
int FUN_001496E0(){
  // 0x001496e0: addiu $sp, $sp, -32
  // 0x001496e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001496e8: VU/COP2 0x7fb00000
  // 0x001496ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001496f0: addiu $v0, $zero, 4
  // 0x001496f4: sw $v0, 1192($a0)
  // 0x001496f8: addiu $v0, $zero, 41
  // 0x001496fc: unknown op=0x29 raw=0xa48204f8
  // 0x00149700: lw $v0, 1264($a0)
  // 0x00149704: addiu $a0, $v0, 32
  // 0x00149708: addiu $a1, $s0, 32
  // 0x0014970c: jal 0x00152070
  // 0x00149710: nop
  // 0x00149714: unknown op=0x39 raw=0xe6000124
  // 0x00149718: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0014971c: lq $s0, 0($sp) // PS2 128-bit
}
