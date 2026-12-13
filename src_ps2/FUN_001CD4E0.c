// Tenchu Wrath of Heaven PS2 - FUN_001CD4E0 size 64
int FUN_001CD4E0(){
  // 0x001cd4e0: addiu $sp, $sp, -144
  // 0x001cd4e4: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x001cd4e8: VU/COP2 0x7fb70070
  // 0x001cd4ec: VU/COP2 0x7fb60060
  // 0x001cd4f0: VU/COP2 0x7fb50050
  // 0x001cd4f4: VU/COP2 0x7fb40040
  // 0x001cd4f8: VU/COP2 0x7fb30030
  // 0x001cd4fc: VU/COP2 0x7fb20020
  // 0x001cd500: VU/COP2 0x7fb10010
  // 0x001cd504: VU/COP2 0x7fb00000
  // 0x001cd508: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001cd50c: sll $s5, $a2, 4
  // 0x001cd510: lui $v0, 0x0039
  // 0x001cd514: addiu $v0, $v0, 15456
  // 0x001cd518: addu $s7, $v0, $s5
  // 0x001cd51c: lw $v0, -28576($gp)
}
