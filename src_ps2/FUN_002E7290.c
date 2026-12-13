// Tenchu Wrath of Heaven PS2 - FUN_002E7290 size 64
int FUN_002E7290(){
  // 0x002e7290: addiu $sp, $sp, -64
  // 0x002e7294: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e7298: VU/COP2 0x7fb20020
  // 0x002e729c: VU/COP2 0x7fb10010
  // 0x002e72a0: VU/COP2 0x7fb00000
  // 0x002e72a4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002e72a8: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002e72ac: jal 0x002e7220
  // 0x002e72b0: nop
  // 0x002e72b4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002e72b8: beq $s0, $zero, -> 0x002e7330
  // 0x002e72bc: nop
  // 0x002e72c0: COP1 FPU 0x44800000 // hitung 3D
  // 0x002e72c4: nop
  // 0x002e72c8: COP1 FPU 0x460c0032 // hitung 3D
  // 0x002e72cc: nop
}
