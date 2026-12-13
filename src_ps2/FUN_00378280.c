// Tenchu Wrath of Heaven PS2 - FUN_00378280 size 64
int FUN_00378280(){
  // 0x00378280: addiu $sp, $sp, -96
  // 0x00378284: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00378288: VU/COP2 0x7fb30030
  // 0x0037828c: VU/COP2 0x7fb20020
  // 0x00378290: VU/COP2 0x7fb10010
  // 0x00378294: VU/COP2 0x7fb00000
  // 0x00378298: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0037829c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x003782a0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x003782a4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x003782a8: beq $zero, $zero, -> 0x00378514
  // 0x003782ac: nop
  // 0x003782b0: sll $v1, $s0, 1
  // 0x003782b4: addu $v1, $v1, $s2
  // 0x003782b8: unknown op=0x21 raw=0x84640148
  // 0x003782bc: addiu $v1, $zero, 1
}
