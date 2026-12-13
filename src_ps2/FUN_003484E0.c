// Tenchu Wrath of Heaven PS2 - FUN_003484E0 size 64
int FUN_003484E0(){
  // 0x003484e0: addiu $sp, $sp, -48
  // 0x003484e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x003484e8: VU/COP2 0x7fb10010
  // 0x003484ec: VU/COP2 0x7fb00000
  // 0x003484f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003484f4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x003484f8: lui $v0, 0x0030
  // 0x003484fc: ori $a2, $v0, 0x500a
  // 0x00348500: jal 0x003485a0
  // 0x00348504: nop
  // 0x00348508: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0034850c: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00348510: lui $v0, 0x0030
  // 0x00348514: ori $a2, $v0, 0x500a
  // 0x00348518: jal 0x0034b9d0
  // 0x0034851c: nop
}
