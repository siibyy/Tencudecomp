// Tenchu Wrath of Heaven PS2 - FUN_00338F30 size 64
int FUN_00338F30(){
  // 0x00338f30: addiu $sp, $sp, -80
  // 0x00338f34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00338f38: VU/COP2 0x7fb30030
  // 0x00338f3c: VU/COP2 0x7fb20020
  // 0x00338f40: VU/COP2 0x7fb10010
  // 0x00338f44: VU/COP2 0x7fb00000
  // 0x00338f48: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00338f4c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00338f50: addiu $s0, $zero, 1
  // 0x00338f54: unknown op=0x21 raw=0x84a30032
  // 0x00338f58: beq $v1, $zero, -> 0x00339088
  // 0x00338f5c: nop
  // 0x00338f60: addiu $a0, $zero, 6
  // 0x00338f64: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00338f68: jal 0x00240520
  // 0x00338f6c: nop
}
