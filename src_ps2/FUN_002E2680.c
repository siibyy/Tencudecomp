// Tenchu Wrath of Heaven PS2 - FUN_002E2680 size 64
int FUN_002E2680(){
  // 0x002e2680: addiu $sp, $sp, -64
  // 0x002e2684: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e2688: VU/COP2 0x7fb20020
  // 0x002e268c: VU/COP2 0x7fb10010
  // 0x002e2690: VU/COP2 0x7fb00000
  // 0x002e2694: daddiu $s2, $zero, 22 // 64-bit
  // 0x002e2698: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002e269c: beq $zero, $zero, -> 0x002e2748
  // 0x002e26a0: nop
  // 0x002e26a4: lui $a0, 0x002e
  // 0x002e26a8: addiu $a0, $a0, 9280
  // 0x002e26ac: addiu $a1, $zero, 32000
  // 0x002e26b0: addiu $a2, $zero, 112
  // 0x002e26b4: lui $a3, 0x0047
  // 0x002e26b8: addiu $a3, $a3, 25272
  // 0x002e26bc: jal 0x002e37c0
}
