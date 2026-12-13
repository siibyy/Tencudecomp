// Tenchu Wrath of Heaven PS2 - FUN_0010C208 size 64
int FUN_0010C208(){
  // 0x0010c208: addiu $sp, $sp, -96
  // 0x0010c20c: addiu $v0, $zero, 2
  // 0x0010c210: sd $s2, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010c214: sd $s1, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010c218: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0010c21c: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010c220: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0010c224: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010c228: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0010c22c: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x0010c230: lw $a0, 2136($s1)
  // 0x0010c234: jal 0x0010b370
  // 0x0010c238: sw $v0, 0($sp)
  // 0x0010c23c: jal 0x00107990
  // 0x0010c240: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0010c244: lui $v0, 0x1000
}
