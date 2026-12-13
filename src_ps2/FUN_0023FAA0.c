// Tenchu Wrath of Heaven PS2 - FUN_0023FAA0 size 64
int FUN_0023FAA0(){
  // 0x0023faa0: addiu $sp, $sp, -96
  // 0x0023faa4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0023faa8: VU/COP2 0x7fb40040
  // 0x0023faac: VU/COP2 0x7fb30030
  // 0x0023fab0: VU/COP2 0x7fb20020
  // 0x0023fab4: VU/COP2 0x7fb10010
  // 0x0023fab8: VU/COP2 0x7fb00000
  // 0x0023fabc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0023fac0: lw $v1, 0($a0)
  // 0x0023fac4: lui $v0, 0x7854
  // 0x0023fac8: ori $v0, $v0, 0x324b
  // 0x0023facc: beq $v1, $v0, -> 0x0023fae0
  // 0x0023fad0: nop
  // 0x0023fad4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0023fad8: beq $zero, $zero, -> 0x0023fcb4
  // 0x0023fadc: nop
}
