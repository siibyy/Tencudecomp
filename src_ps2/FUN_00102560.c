// Tenchu Wrath of Heaven PS2 - FUN_00102560 size 64
int FUN_00102560(){
  // 0x00102560: addiu $sp, $sp, -48
  // 0x00102564: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00102568: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010256c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00102570: jal 0x00115ba0
  // 0x00102574: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00102578: daddu $a3, $v0, $zero // 64-bit PS2
  // 0x0010257c: lui $a0, 0x0001
  // 0x00102580: lui $v0, 0x1000
  // 0x00102584: ori $v0, $v0, 0xf520
  // 0x00102588: lw $a2, 0($v0)
  // 0x0010258c: unknown op=0x00 raw=0x00c41824
  // 0x00102590: bne $v1, $zero, -> 0x001025a8
  // 0x00102594: lui $v0, 0x1000
  // 0x00102598: or $v1, $a2, $a0
  // 0x0010259c: ori $v0, $v0, 0xf590
}
