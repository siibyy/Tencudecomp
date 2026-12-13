// Tenchu Wrath of Heaven PS2 - FUN_00343910 size 64
int FUN_00343910(){
  // 0x00343910: addiu $sp, $sp, -32
  // 0x00343914: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00343918: VU/COP2 0x7fb00000
  // 0x0034391c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00343920: lui $a0, 0x0034
  // 0x00343924: addiu $a0, $a0, 14784
  // 0x00343928: addiu $a1, $zero, 23000
  // 0x0034392c: addiu $a2, $zero, 1344
  // 0x00343930: lui $a3, 0x0047
  // 0x00343934: addiu $a3, $a3, 28704
  // 0x00343938: jal 0x002e37c0
  // 0x0034393c: nop
  // 0x00343940: beq $v0, $zero, -> 0x003439a4
  // 0x00343944: nop
  // 0x00343948: lui $v1, 0x0034
  // 0x0034394c: addiu $v1, $v1, 15776
}
