// Tenchu Wrath of Heaven PS2 - FUN_001023F0 size 64
int FUN_001023F0(){
  // 0x001023f0: addiu $sp, $sp, -64
  // 0x001023f4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001023f8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001023fc: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00102400: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00102404: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00102408: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010240c: jal 0x00101ec0
  // 0x00102410: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x00102414: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x00102418: jal 0x00101dc8
  // 0x0010241c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00102420: lui $v0, 0xffff
  // 0x00102424: lw $v1, 16($s0)
  // 0x00102428: ori $v0, $v0, 0xffff
  // 0x0010242c: unknown op=0x15 raw=0x54620001
}
