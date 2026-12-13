// Tenchu Wrath of Heaven PS2 - FUN_001D9650 size 64
int FUN_001D9650(){
  // 0x001d9650: addiu $sp, $sp, -32
  // 0x001d9654: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d9658: VU/COP2 0x7fb00000
  // 0x001d965c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d9660: lui $a0, 0x001e
  // 0x001d9664: addiu $a0, $a0, -26816
  // 0x001d9668: addiu $a1, $zero, 23000
  // 0x001d966c: addiu $a2, $zero, 3216
  // 0x001d9670: lui $a3, 0x0047
  // 0x001d9674: addiu $a3, $a3, -1888
  // 0x001d9678: jal 0x002e37c0
  // 0x001d967c: nop
  // 0x001d9680: beq $v0, $zero, -> 0x001d9704
  // 0x001d9684: nop
  // 0x001d9688: lui $v1, 0x001e
  // 0x001d968c: addiu $v1, $v1, -26576
}
