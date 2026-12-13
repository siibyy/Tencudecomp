// Tenchu Wrath of Heaven PS2 - FUN_00319F90 size 64
int FUN_00319F90(){
  // 0x00319f90: addiu $sp, $sp, -64
  // 0x00319f94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00319f98: VU/COP2 0x7fb20020
  // 0x00319f9c: VU/COP2 0x7fb10010
  // 0x00319fa0: VU/COP2 0x7fb00000
  // 0x00319fa4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00319fa8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00319fac: addiu $a0, $s2, 32
  // 0x00319fb0: jal 0x0018e0a0
  // 0x00319fb4: nop
  // 0x00319fb8: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x00319fbc: beq $s1, $zero, -> 0x0031a03c
  // 0x00319fc0: nop
  // 0x00319fc4: lui $a0, 0x0032
  // 0x00319fc8: addiu $a0, $a0, -24480
  // 0x00319fcc: daddu $a1, $a0, $zero // 64-bit PS2
}
