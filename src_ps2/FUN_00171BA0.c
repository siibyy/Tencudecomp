// Tenchu Wrath of Heaven PS2 - FUN_00171BA0 size 64
int FUN_00171BA0(){
  // 0x00171ba0: addiu $sp, $sp, -16
  // 0x00171ba4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00171ba8: lui $at, 0x0050
  // 0x00171bac: unknown op=0x20 raw=0x80230ee4
  // 0x00171bb0: addiu $a2, $zero, 3
  // 0x00171bb4: beq $v1, $a2, -> 0x00171ee4
  // 0x00171bb8: nop
  // 0x00171bbc: addiu $a1, $zero, 2
  // 0x00171bc0: beq $v1, $a1, -> 0x00171cf8
  // 0x00171bc4: nop
  // 0x00171bc8: addiu $a0, $zero, 1
  // 0x00171bcc: beq $v1, $a0, -> 0x00171bdc
  // 0x00171bd0: nop
  // 0x00171bd4: beq $zero, $zero, -> 0x00171fdc
  // 0x00171bd8: nop
  // 0x00171bdc: lui $at, 0x0050
}
