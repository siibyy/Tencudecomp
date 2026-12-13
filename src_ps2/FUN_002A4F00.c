// Tenchu Wrath of Heaven PS2 - FUN_002A4F00 size 64
int FUN_002A4F00(){
  // 0x002a4f00: addiu $sp, $sp, -80
  // 0x002a4f04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002a4f08: VU/COP2 0x7fb30030
  // 0x002a4f0c: VU/COP2 0x7fb20020
  // 0x002a4f10: VU/COP2 0x7fb10010
  // 0x002a4f14: VU/COP2 0x7fb00000
  // 0x002a4f18: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002a4f1c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002a4f20: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x002a4f24: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x002a4f28: jal 0x002a4e00
  // 0x002a4f2c: nop
  // 0x002a4f30: addiu $v1, $zero, 3
  // 0x002a4f34: beq $v0, $v1, -> 0x002a4f50
  // 0x002a4f38: nop
  // 0x002a4f3c: addiu $v1, $zero, 2
}
