// Tenchu Wrath of Heaven PS2 - FUN_002CEF60 size 64
int FUN_002CEF60(){
  // 0x002cef60: addiu $sp, $sp, -208
  // 0x002cef64: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002cef68: VU/COP2 0x7fb30030
  // 0x002cef6c: VU/COP2 0x7fb20020
  // 0x002cef70: VU/COP2 0x7fb10010
  // 0x002cef74: VU/COP2 0x7fb00000
  // 0x002cef78: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002cef7c: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002cef80: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002cef84: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x002cef88: addiu $a0, $sp, 80
  // 0x002cef8c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cef90: addiu $a2, $zero, 128
  // 0x002cef94: jal 0x00121cd8
  // 0x002cef98: nop
  // 0x002cef9c: lui $at, 0x0187
}
