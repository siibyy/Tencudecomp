// Tenchu Wrath of Heaven PS2 - FUN_0016C0B0 size 64
int FUN_0016C0B0(){
  // 0x0016c0b0: addiu $sp, $sp, -16
  // 0x0016c0b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0016c0b8: jal 0x0016bf20
  // 0x0016c0bc: nop
  // 0x0016c0c0: unknown op=0x21 raw=0x87839004
  // 0x0016c0c4: unknown op=0x0b raw=0x2c61000a
  // 0x0016c0c8: beq $at, $zero, -> 0x0016c1b0
  // 0x0016c0cc: nop
  // 0x0016c0d0: lui $a0, 0x0047
  // 0x0016c0d4: addiu $a0, $a0, -4416
  // 0x0016c0d8: sll $v1, $v1, 2
  // 0x0016c0dc: addu $v1, $v1, $a0
  // 0x0016c0e0: lw $v1, 0($v1)
  // 0x0016c0e4: jr $v1
  // 0x0016c0e8: nop
  // 0x0016c0ec: lui $at, 0x0050
}
