// Tenchu Wrath of Heaven PS2 - FUN_00229620 size 64
int FUN_00229620(){
  // 0x00229620: addiu $sp, $sp, -32
  // 0x00229624: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00229628: VU/COP2 0x7fb00000
  // 0x0022962c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00229630: unknown op=0x21 raw=0x87838ef4
  // 0x00229634: unknown op=0x21 raw=0x87828ef0
  // 0x00229638: addiu $v0, $v0, 1
  // 0x0022963c: unknown op=0x00 raw=0x0043082a
  // 0x00229640: bne $at, $zero, -> 0x00229698
  // 0x00229644: nop
  // 0x00229648: addiu $v0, $v1, 16
  // 0x0022964c: sll $a1, $v0, 2
  // 0x00229650: lw $a0, -28908($gp)
  // 0x00229654: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00229658: jal 0x002e5290
  // 0x0022965c: nop
}
