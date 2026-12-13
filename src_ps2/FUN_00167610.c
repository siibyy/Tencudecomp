// Tenchu Wrath of Heaven PS2 - FUN_00167610 size 64
int FUN_00167610(){
  // 0x00167610: addiu $sp, $sp, -32
  // 0x00167614: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00167618: VU/COP2 0x7fb00000
  // 0x0016761c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00167620: unknown op=0x21 raw=0x848302f2
  // 0x00167624: unknown op=0x0b raw=0x2c610008
  // 0x00167628: beq $at, $zero, -> 0x00167960
  // 0x0016762c: nop
  // 0x00167630: lui $a1, 0x0047
  // 0x00167634: addiu $a1, $a1, -4768
  // 0x00167638: sll $v1, $v1, 2
  // 0x0016763c: addu $v1, $v1, $a1
  // 0x00167640: lw $v1, 0($v1)
  // 0x00167644: jr $v1
  // 0x00167648: nop
  // 0x0016764c: addiu $v0, $zero, 16
}
