// Tenchu Wrath of Heaven PS2 - FUN_001C2170 size 64
int FUN_001C2170(){
  // 0x001c2170: addiu $sp, $sp, -80
  // 0x001c2174: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c2178: VU/COP2 0x7fb20020
  // 0x001c217c: VU/COP2 0x7fb10010
  // 0x001c2180: VU/COP2 0x7fb00000
  // 0x001c2184: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001c2188: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001c218c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001c2190: beq $zero, $zero, -> 0x001c2594
  // 0x001c2194: nop
  // 0x001c2198: sll $v0, $s0, 1
  // 0x001c219c: addu $v0, $v0, $s1
  // 0x001c21a0: lui $at, 0x0013
  // 0x001c21a4: addu $at, $v0, $at
  // 0x001c21a8: unknown op=0x21 raw=0x842337a8
  // 0x001c21ac: addiu $v0, $zero, 1
}
