// Tenchu Wrath of Heaven PS2 - FUN_001075E8 size 64
int FUN_001075E8(){
  // 0x001075e8: daddu $t2, $a0, $zero // 64-bit PS2
  // 0x001075ec: addiu $v0, $zero, 16
  // 0x001075f0: lw $a0, 0($t2)
  // 0x001075f4: unknown op=0x00 raw=0x00a24804
  // 0x001075f8: unknown op=0x00 raw=0x00041843
  // 0x001075fc: blez $a2, -> 0x00107630 // if <=0
  // 0x00107600: unknown op=0x00 raw=0x0068200b
  // 0x00107604: addiu $v0, $a2, -1
  // 0x00107608: addiu $a0, $a0, 1
  // 0x0010760c: unknown op=0x00 raw=0x00a21004
  // 0x00107610: addu $v0, $v0, $a3
  // 0x00107614: addu $a0, $a0, $v0
  // 0x00107618: unknown op=0x00 raw=0x0089182a
  // 0x0010761c: bne $v1, $zero, -> 0x00107664
  // 0x00107620: sll $v0, $a0, 1
  // 0x00107624: sll $v0, $t1, 1
}
