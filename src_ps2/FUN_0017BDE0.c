// Tenchu Wrath of Heaven PS2 - FUN_0017BDE0 size 64
int FUN_0017BDE0(){
  // 0x0017bde0: addiu $sp, $sp, -160
  // 0x0017bde4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0017bde8: VU/COP2 0x7fb20020
  // 0x0017bdec: VU/COP2 0x7fb10010
  // 0x0017bdf0: VU/COP2 0x7fb00000
  // 0x0017bdf4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0017bdf8: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0017bdfc: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0017be00: addiu $v0, $sp, 128
  // 0x0017be04: unknown op=0x3e raw=0xf8400000
  // 0x0017be08: sw $zero, 12($a1)
  // 0x0017be0c: sw $zero, 12($a2)
  // 0x0017be10: addiu $a0, $sp, 144
  // 0x0017be14: daddu $a1, $a3, $zero // 64-bit PS2
  // 0x0017be18: jal 0x00103da8
  // 0x0017be1c: nop
}
