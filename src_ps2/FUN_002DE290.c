// Tenchu Wrath of Heaven PS2 - FUN_002DE290 size 64
int FUN_002DE290(){
  // 0x002de290: addiu $sp, $sp, -80
  // 0x002de294: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002de298: VU/COP2 0x7fb30030
  // 0x002de29c: VU/COP2 0x7fb20020
  // 0x002de2a0: VU/COP2 0x7fb10010
  // 0x002de2a4: VU/COP2 0x7fb00000
  // 0x002de2a8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002de2ac: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002de2b0: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x002de2b4: addiu $a0, $zero, 48
  // 0x002de2b8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002de2bc: jal 0x002e50a0
  // 0x002de2c0: nop
  // 0x002de2c4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002de2c8: unknown op=0x29 raw=0xa4530010
  // 0x002de2cc: unknown op=0x29 raw=0xa4520012
}
