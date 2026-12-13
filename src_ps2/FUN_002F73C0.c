// Tenchu Wrath of Heaven PS2 - FUN_002F73C0 size 64
int FUN_002F73C0(){
  // 0x002f73c0: addiu $sp, $sp, -176
  // 0x002f73c4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x002f73c8: VU/COP2 0x7fb60060
  // 0x002f73cc: VU/COP2 0x7fb50050
  // 0x002f73d0: VU/COP2 0x7fb40040
  // 0x002f73d4: VU/COP2 0x7fb30030
  // 0x002f73d8: VU/COP2 0x7fb20020
  // 0x002f73dc: VU/COP2 0x7fb10010
  // 0x002f73e0: VU/COP2 0x7fb00000
  // 0x002f73e4: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002f73e8: lui $at, 0x1001
  // 0x002f73ec: lw $v0, -8192($at)
  // 0x002f73f0: ori $v0, $v0, 0x0003
  // 0x002f73f4: lui $at, 0x1001
  // 0x002f73f8: sw $v0, -8192($at)
  // 0x002f73fc: addiu $v0, $zero, 4
}
