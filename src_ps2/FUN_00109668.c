// Tenchu Wrath of Heaven PS2 - FUN_00109668 size 64
int FUN_00109668(){
  // 0x00109668: addiu $sp, $sp, -48
  // 0x0010966c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00109670: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00109674: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00109678: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010967c: jal 0x00115ba0
  // 0x00109680: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00109684: lui $v1, 0x0fff
  // 0x00109688: lui $a1, 0x1000
  // 0x0010968c: ori $v1, $v1, 0xffff
  // 0x00109690: lui $a2, 0x8000
  // 0x00109694: unknown op=0x00 raw=0x02038024
  // 0x00109698: ori $a1, $a1, 0xb010
  // 0x0010969c: or $s0, $s0, $a2
  // 0x001096a0: lui $a0, 0x1000
  // 0x001096a4: sw $s0, 0($a1)
}
