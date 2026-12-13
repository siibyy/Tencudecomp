// Tenchu Wrath of Heaven PS2 - FUN_00181630 size 64
int FUN_00181630(){
  // 0x00181630: lui $at, 0x0050
  // 0x00181634: lw $v0, 3692($at)
  // 0x00181638: andi $v0, $v0, 0x0001
  // 0x0018163c: beq $v0, $zero, -> 0x00181688
  // 0x00181640: nop
  // 0x00181644: lui $at, 0x0164
  // 0x00181648: unknown op=0x25 raw=0x9423a440
  // 0x0018164c: addiu $v0, $zero, 1
  // 0x00181650: bne $v1, $v0, -> 0x00181688
  // 0x00181654: nop
  // 0x00181658: unknown op=0x21 raw=0x87839004
  // 0x0018165c: addiu $v0, $zero, 9
  // 0x00181660: bne $v1, $v0, -> 0x00181688
  // 0x00181664: nop
  // 0x00181668: lui $at, 0x0050
  // 0x0018166c: unknown op=0x20 raw=0x80230e61
}
