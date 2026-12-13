// Tenchu Wrath of Heaven PS2 - FUN_00363690 size 64
int FUN_00363690(){
  // 0x00363690: addiu $sp, $sp, -16
  // 0x00363694: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00363698: lui $at, 0x0164
  // 0x0036369c: unknown op=0x25 raw=0x9422a440
  // 0x003636a0: addiu $a0, $zero, 1
  // 0x003636a4: beq $v0, $a0, -> 0x00363754
  // 0x003636a8: nop
  // 0x003636ac: beq $v0, $zero, -> 0x003636bc
  // 0x003636b0: nop
  // 0x003636b4: beq $zero, $zero, -> 0x00363754
  // 0x003636b8: nop
  // 0x003636bc: lui $at, 0x0050
  // 0x003636c0: unknown op=0x24 raw=0x902211a8
  // 0x003636c4: bne $v0, $a0, -> 0x00363718
  // 0x003636c8: nop
  // 0x003636cc: lui $at, 0x0050
}
