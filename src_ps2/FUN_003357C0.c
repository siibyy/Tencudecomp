// Tenchu Wrath of Heaven PS2 - FUN_003357C0 size 64
int FUN_003357C0(){
  // 0x003357c0: addiu $sp, $sp, -64
  // 0x003357c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003357c8: VU/COP2 0x7fb20020
  // 0x003357cc: VU/COP2 0x7fb10010
  // 0x003357d0: VU/COP2 0x7fb00000
  // 0x003357d4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003357d8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003357dc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x003357e0: beq $zero, $zero, -> 0x00335b1c
  // 0x003357e4: nop
  // 0x003357e8: sll $v0, $s0, 1
  // 0x003357ec: addu $a0, $v0, $s1
  // 0x003357f0: unknown op=0x21 raw=0x8483070e
  // 0x003357f4: addiu $v0, $zero, 3
  // 0x003357f8: beq $v1, $v0, -> 0x00335a1c
  // 0x003357fc: nop
}
