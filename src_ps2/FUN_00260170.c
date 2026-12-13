// Tenchu Wrath of Heaven PS2 - FUN_00260170 size 64
int FUN_00260170(){
  // 0x00260170: addiu $sp, $sp, -96
  // 0x00260174: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00260178: VU/COP2 0x7fb30030
  // 0x0026017c: VU/COP2 0x7fb20020
  // 0x00260180: VU/COP2 0x7fb10010
  // 0x00260184: VU/COP2 0x7fb00000
  // 0x00260188: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0026018c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00260190: unknown op=0x21 raw=0x87839010
  // 0x00260194: addiu $v0, $zero, 128
  // 0x00260198: bne $v1, $v0, -> 0x002601ac
  // 0x0026019c: nop
  // 0x002601a0: addiu $v0, $zero, -1
  // 0x002601a4: beq $zero, $zero, -> 0x00260610
  // 0x002601a8: nop
  // 0x002601ac: unknown op=0x25 raw=0x966300d8
}
