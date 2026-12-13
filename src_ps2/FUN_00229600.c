// Tenchu Wrath of Heaven PS2 - FUN_00229600 size 64
int FUN_00229600(){
  // 0x00229600: sll $a0, $a0, 2
  // 0x00229604: addiu $v1, $gp, -28904
  // 0x00229608: addu $v1, $v1, $a0
  // 0x0022960c: sw $zero, 0($v1)
  // 0x00229610: jr $ra
  // 0x00229614: nop
  // 0x00229618: nop
  // 0x0022961c: nop
  // 0x00229620: addiu $sp, $sp, -32
  // 0x00229624: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00229628: VU/COP2 0x7fb00000
  // 0x0022962c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00229630: unknown op=0x21 raw=0x87838ef4
  // 0x00229634: unknown op=0x21 raw=0x87828ef0
  // 0x00229638: addiu $v0, $v0, 1
  // 0x0022963c: unknown op=0x00 raw=0x0043082a
}
