// Tenchu Wrath of Heaven PS2 - FUN_001170E0 size 64
int FUN_001170E0(){
  // 0x001170e0: addiu $sp, $sp, -64
  // 0x001170e4: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001170e8: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001170ec: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001170f0: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001170f4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001170f8: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001170fc: jal 0x001169e0
  // 0x00117100: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00117104: unknown op=0x24 raw=0x90430072
  // 0x00117108: addiu $v0, $zero, 1
  // 0x0011710c: bne $v1, $v0, -> 0x00117188
  // 0x00117110: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00117114: addiu $v1, $zero, 28
  // 0x00117118: addiu $a0, $zero, 112
  // 0x0011711c: unknown op=0x00 raw=0x02431818
}
