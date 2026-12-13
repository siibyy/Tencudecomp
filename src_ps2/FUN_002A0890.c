// Tenchu Wrath of Heaven PS2 - FUN_002A0890 size 64
int FUN_002A0890(){
  // 0x002a0890: addiu $sp, $sp, -64
  // 0x002a0894: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002a0898: VU/COP2 0x7fb20020
  // 0x002a089c: VU/COP2 0x7fb10010
  // 0x002a08a0: VU/COP2 0x7fb00000
  // 0x002a08a4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002a08a8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002a08ac: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002a08b0: beq $a3, $zero, -> 0x002a09b8
  // 0x002a08b4: nop
  // 0x002a08b8: addiu $v1, $zero, 4
  // 0x002a08bc: beq $s0, $v1, -> 0x002a09b8
  // 0x002a08c0: nop
  // 0x002a08c4: lw $a0, 628($s2)
  // 0x002a08c8: daddu $a1, $a3, $zero // 64-bit PS2
  // 0x002a08cc: jal 0x00151ea0
}
