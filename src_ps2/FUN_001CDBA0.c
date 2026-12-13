// Tenchu Wrath of Heaven PS2 - FUN_001CDBA0 size 64
int FUN_001CDBA0(){
  // 0x001cdba0: addiu $sp, $sp, -32
  // 0x001cdba4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001cdba8: VU/COP2 0x7fb00000
  // 0x001cdbac: lui $a0, 0x001d
  // 0x001cdbb0: addiu $a0, $a0, -8528
  // 0x001cdbb4: addiu $a1, $zero, 7000
  // 0x001cdbb8: addiu $a2, $zero, 24928
  // 0x001cdbbc: lui $a3, 0x0047
  // 0x001cdbc0: addiu $a3, $a3, -2072
  // 0x001cdbc4: jal 0x002e37c0
  // 0x001cdbc8: nop
  // 0x001cdbcc: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001cdbd0: beq $s0, $zero, -> 0x001cdddc
  // 0x001cdbd4: nop
  // 0x001cdbd8: lui $v0, 0x001d
  // 0x001cdbdc: addiu $v0, $v0, -6832
}
