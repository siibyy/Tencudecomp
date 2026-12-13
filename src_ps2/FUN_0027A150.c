// Tenchu Wrath of Heaven PS2 - FUN_0027A150 size 64
int FUN_0027A150(){
  // 0x0027a150: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0027a154: unknown op=0x21 raw=0x87888ef0
  // 0x0027a158: lw $a2, -28908($gp)
  // 0x0027a15c: unknown op=0x31 raw=0xc4810040
  // 0x0027a160: lui $v1, 0x43fa
  // 0x0027a164: unknown op=0x11 raw=0x44830000
  // 0x0027a168: nop
  // 0x0027a16c: unknown op=0x11 raw=0x460100c0
  // 0x0027a170: daddu $t1, $zero, $zero // 64-bit PS2
  // 0x0027a174: beq $zero, $zero, -> 0x0027a26c
  // 0x0027a178: nop
  // 0x0027a17c: sll $v1, $t1, 2
  // 0x0027a180: addu $v1, $a2, $v1
  // 0x0027a184: lw $a3, 0($v1)
  // 0x0027a188: beq $a3, $zero, -> 0x0027a264
  // 0x0027a18c: nop
}
