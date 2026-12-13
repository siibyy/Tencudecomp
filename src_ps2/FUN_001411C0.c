// Tenchu Wrath of Heaven PS2 - FUN_001411C0 size 64
int FUN_001411C0(){
  // 0x001411c0: addiu $sp, $sp, -32
  // 0x001411c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001411c8: VU/COP2 0x7fb00000
  // 0x001411cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001411d0: addiu $v0, $zero, 41
  // 0x001411d4: unknown op=0x29 raw=0xa48204f8
  // 0x001411d8: lw $v0, 1264($a0)
  // 0x001411dc: addiu $a0, $v0, 32
  // 0x001411e0: addiu $a1, $s0, 32
  // 0x001411e4: jal 0x00152070
  // 0x001411e8: nop
  // 0x001411ec: unknown op=0x39 raw=0xe6000124
  // 0x001411f0: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001411f4: lq $s0, 0($sp) // PS2 128-bit
  // 0x001411f8: addiu $sp, $sp, 32
  // 0x001411fc: jr $ra
}
