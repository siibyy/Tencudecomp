// Tenchu Wrath of Heaven PS2 - FUN_002E07F0 size 64
int FUN_002E07F0(){
  // 0x002e07f0: addiu $sp, $sp, -32
  // 0x002e07f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e07f8: VU/COP2 0x7fb00000
  // 0x002e07fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e0800: lui $a0, 0x002e
  // 0x002e0804: addiu $a0, $a0, 2160
  // 0x002e0808: addiu $a1, $zero, 23000
  // 0x002e080c: addiu $a2, $zero, 288
  // 0x002e0810: lui $a3, 0x0047
  // 0x002e0814: addiu $a3, $a3, 25256
  // 0x002e0818: jal 0x002e37c0
  // 0x002e081c: nop
  // 0x002e0820: beq $v0, $zero, -> 0x002e0850
  // 0x002e0824: nop
  // 0x002e0828: lui $v1, 0x002e
  // 0x002e082c: addiu $v1, $v1, 2768
}
