// Tenchu Wrath of Heaven PS2 - FUN_002E7220 size 64
int FUN_002E7220(){
  // 0x002e7220: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002e7224: beq $zero, $zero, -> 0x002e726c
  // 0x002e7228: nop
  // 0x002e722c: sll $v0, $a1, 2
  // 0x002e7230: addu $v0, $v0, $a1
  // 0x002e7234: sll $v0, $v0, 1
  // 0x002e7238: addu $v0, $v0, $a1
  // 0x002e723c: sll $v0, $v0, 2
  // 0x002e7240: addu $v1, $a0, $v0
  // 0x002e7244: addiu $v0, $v1, 80
  // 0x002e7248: unknown op=0x25 raw=0x94630078
  // 0x002e724c: bne $v1, $zero, -> 0x002e7264
  // 0x002e7250: nop
  // 0x002e7254: addiu $v1, $zero, 1
  // 0x002e7258: unknown op=0x29 raw=0xa4430028
  // 0x002e725c: beq $zero, $zero, -> 0x002e7280
}
