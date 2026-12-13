// Tenchu Wrath of Heaven PS2 - FUN_00353320 size 64
int FUN_00353320(){
  // 0x00353320: addiu $sp, $sp, -128
  // 0x00353324: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00353328: VU/COP2 0x7fb60060
  // 0x0035332c: VU/COP2 0x7fb50050
  // 0x00353330: VU/COP2 0x7fb40040
  // 0x00353334: VU/COP2 0x7fb30030
  // 0x00353338: VU/COP2 0x7fb20020
  // 0x0035333c: VU/COP2 0x7fb10010
  // 0x00353340: VU/COP2 0x7fb00000
  // 0x00353344: lw $s0, -28616($gp)
  // 0x00353348: lui $at, 0x0187
  // 0x0035334c: unknown op=0x20 raw=0x80225cfd
  // 0x00353350: bne $v0, $zero, -> 0x003534c8
  // 0x00353354: nop
  // 0x00353358: unknown op=0x21 raw=0x87849004
  // 0x0035335c: addiu $v0, $zero, 7
}
