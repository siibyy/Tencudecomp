// Tenchu Wrath of Heaven PS2 - FUN_0033D270 size 64
int FUN_0033D270(){
  // 0x0033d270: addiu $sp, $sp, -80
  // 0x0033d274: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033d278: VU/COP2 0x7fb20020
  // 0x0033d27c: VU/COP2 0x7fb10010
  // 0x0033d280: VU/COP2 0x7fb00000
  // 0x0033d284: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0033d288: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0033d28c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0033d290: beq $zero, $zero, -> 0x0033d5dc
  // 0x0033d294: nop
  // 0x0033d298: sll $v1, $s0, 1
  // 0x0033d29c: addu $v1, $v1, $s1
  // 0x0033d2a0: unknown op=0x21 raw=0x84640660
  // 0x0033d2a4: addiu $v1, $zero, 1
  // 0x0033d2a8: beq $a0, $v1, -> 0x0033d480
  // 0x0033d2ac: nop
}
