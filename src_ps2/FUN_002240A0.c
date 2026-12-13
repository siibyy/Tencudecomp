// Tenchu Wrath of Heaven PS2 - FUN_002240A0 size 64
int FUN_002240A0(){
  // 0x002240a0: addiu $sp, $sp, -64
  // 0x002240a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002240a8: VU/COP2 0x7fb20020
  // 0x002240ac: VU/COP2 0x7fb10010
  // 0x002240b0: VU/COP2 0x7fb00000
  // 0x002240b4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002240b8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002240bc: beq $zero, $zero, -> 0x002241b4
  // 0x002240c0: nop
  // 0x002240c4: sll $s1, $a1, 4
  // 0x002240c8: lui $v1, 0x0059
  // 0x002240cc: addiu $v1, $v1, -5300
  // 0x002240d0: addu $s2, $v1, $s1
  // 0x002240d4: lw $a2, 0($s2)
  // 0x002240d8: beq $a2, $zero, -> 0x002241ac
  // 0x002240dc: nop
}
