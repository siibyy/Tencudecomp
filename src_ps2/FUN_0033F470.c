// Tenchu Wrath of Heaven PS2 - FUN_0033F470 size 64
int FUN_0033F470(){
  // 0x0033f470: addiu $sp, $sp, -80
  // 0x0033f474: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033f478: VU/COP2 0x7fb20020
  // 0x0033f47c: VU/COP2 0x7fb10010
  // 0x0033f480: VU/COP2 0x7fb00000
  // 0x0033f484: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0033f488: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0033f48c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0033f490: beq $zero, $zero, -> 0x0033f6e4
  // 0x0033f494: nop
  // 0x0033f498: sll $v1, $s0, 1
  // 0x0033f49c: addu $a1, $v1, $s1
  // 0x0033f4a0: unknown op=0x21 raw=0x84a404ce
  // 0x0033f4a4: addiu $v1, $zero, 1
  // 0x0033f4a8: beq $a0, $v1, -> 0x0033f644
  // 0x0033f4ac: nop
}
