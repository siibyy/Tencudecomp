// Tenchu Wrath of Heaven PS2 - FUN_001AC620 size 64
int FUN_001AC620(){
  // 0x001ac620: addiu $sp, $sp, -96
  // 0x001ac624: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001ac628: VU/COP2 0x7fb20030
  // 0x001ac62c: VU/COP2 0x7fb10020
  // 0x001ac630: VU/COP2 0x7fb00010
  // 0x001ac634: unknown op=0x39 raw=0xe7b50004
  // 0x001ac638: unknown op=0x39 raw=0xe7b40000
  // 0x001ac63c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001ac640: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001ac644: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001ac648: beq $zero, $zero, -> 0x001ac8cc
  // 0x001ac64c: nop
  // 0x001ac650: sll $v1, $s0, 1
  // 0x001ac654: addu $v1, $v1, $s1
  // 0x001ac658: unknown op=0x21 raw=0x84640720
  // 0x001ac65c: addiu $v1, $zero, 1
}
