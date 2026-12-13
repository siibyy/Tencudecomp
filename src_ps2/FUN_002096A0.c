// Tenchu Wrath of Heaven PS2 - FUN_002096A0 size 64
int FUN_002096A0(){
  // 0x002096a0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002096a4: unknown op=0x21 raw=0x87839004
  // 0x002096a8: unknown op=0x0b raw=0x2c61001b
  // 0x002096ac: beq $at, $zero, -> 0x002097c8
  // 0x002096b0: nop
  // 0x002096b4: lui $a0, 0x0047
  // 0x002096b8: addiu $a0, $a0, -496
  // 0x002096bc: sll $v1, $v1, 2
  // 0x002096c0: addu $v1, $v1, $a0
  // 0x002096c4: lw $v1, 0($v1)
  // 0x002096c8: jr $v1
  // 0x002096cc: nop
  // 0x002096d0: lui $at, 0x003b
  // 0x002096d4: lw $v0, -1584($at)
  // 0x002096d8: beq $zero, $zero, -> 0x002097c8
  // 0x002096dc: nop
}
