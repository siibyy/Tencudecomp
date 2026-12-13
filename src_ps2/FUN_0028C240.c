// Tenchu Wrath of Heaven PS2 - FUN_0028C240 size 64
int FUN_0028C240(){
  // 0x0028c240: addiu $sp, $sp, -16
  // 0x0028c244: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0028c248: addiu $a1, $a1, 10000
  // 0x0028c24c: jal 0x0028c070
  // 0x0028c250: nop
  // 0x0028c254: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0028c258: addiu $sp, $sp, 16
  // 0x0028c25c: jr $ra
  // 0x0028c260: nop
  // 0x0028c264: nop
  // 0x0028c268: nop
  // 0x0028c26c: nop
  // 0x0028c270: addiu $sp, $sp, -32
  // 0x0028c274: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028c278: VU/COP2 0x7fb00000
  // 0x0028c27c: daddu $s0, $a0, $zero // 64-bit PS2
}
