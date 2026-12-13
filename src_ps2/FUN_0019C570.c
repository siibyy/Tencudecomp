// Tenchu Wrath of Heaven PS2 - FUN_0019C570 size 64
int FUN_0019C570(){
  // 0x0019c570: addiu $sp, $sp, -64
  // 0x0019c574: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0019c578: VU/COP2 0x7fb20020
  // 0x0019c57c: VU/COP2 0x7fb10010
  // 0x0019c580: VU/COP2 0x7fb00000
  // 0x0019c584: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0019c588: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0019c58c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0019c590: beq $zero, $zero, -> 0x0019c794
  // 0x0019c594: nop
  // 0x0019c598: sll $v1, $s0, 1
  // 0x0019c59c: addu $a1, $v1, $s1
  // 0x0019c5a0: unknown op=0x21 raw=0x84a400ea
  // 0x0019c5a4: addiu $v1, $zero, 1
  // 0x0019c5a8: beq $a0, $v1, -> 0x0019c71c
  // 0x0019c5ac: nop
}
