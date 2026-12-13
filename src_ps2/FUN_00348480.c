// Tenchu Wrath of Heaven PS2 - FUN_00348480 size 64
int FUN_00348480(){
  // 0x00348480: addiu $sp, $sp, -48
  // 0x00348484: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00348488: VU/COP2 0x7fb10010
  // 0x0034848c: VU/COP2 0x7fb00000
  // 0x00348490: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00348494: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00348498: lui $v0, 0x0030
  // 0x0034849c: ori $a2, $v0, 0x1e2d
  // 0x003484a0: jal 0x003485a0
  // 0x003484a4: nop
  // 0x003484a8: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x003484ac: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x003484b0: lui $v0, 0x0030
  // 0x003484b4: ori $a2, $v0, 0x1e2d
  // 0x003484b8: jal 0x0034b9d0
  // 0x003484bc: nop
}
