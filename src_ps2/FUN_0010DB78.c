// Tenchu Wrath of Heaven PS2 - FUN_0010DB78 size 64
int FUN_0010DB78(){
  // 0x0010db78: addiu $sp, $sp, -48
  // 0x0010db7c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010db80: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010db84: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0010db88: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010db8c: unknown op=0x10 raw=0x40106000
  // 0x0010db90: lui $v0, 0x0001
  // 0x0010db94: unknown op=0x00 raw=0x02028024
  // 0x0010db98: beq $s0, $zero, -> 0x0010dba8
  // 0x0010db9c: nop
  // 0x0010dba0: jal 0x00115ba0
  // 0x0010dba4: nop
  // 0x0010dba8: jal 0x0010ccc0
  // 0x0010dbac: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0010dbb0: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x0010dbb4: unknown op=0x00 raw=0x0000000f
}
