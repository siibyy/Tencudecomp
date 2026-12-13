// Tenchu Wrath of Heaven PS2 - FUN_00129870 size 64
int FUN_00129870(){
  // 0x00129870: addiu $sp, $sp, -48
  // 0x00129874: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00129878: VU/COP2 0x7fb10010
  // 0x0012987c: VU/COP2 0x7fb00000
  // 0x00129880: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00129884: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00129888: unknown op=0x25 raw=0x94820272
  // 0x0012988c: sll $v1, $v0, 2
  // 0x00129890: lui $v0, 0x0038
  // 0x00129894: addiu $v0, $v0, -8416
  // 0x00129898: addu $v0, $v0, $v1
  // 0x0012989c: lw $a2, 0($v0)
  // 0x001298a0: unknown op=0x25 raw=0x94830178
  // 0x001298a4: sll $v0, $a1, 2
  // 0x001298a8: addu $v0, $a2, $v0
  // 0x001298ac: addiu $a0, $s1, 160
}
