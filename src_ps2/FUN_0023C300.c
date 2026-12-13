// Tenchu Wrath of Heaven PS2 - FUN_0023C300 size 64
int FUN_0023C300(){
  // 0x0023c300: addiu $sp, $sp, -16
  // 0x0023c304: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0023c308: COP1 FPU 0x460d6300 // hitung 3D
  // 0x0023c30c: jal 0x00151c50
  // 0x0023c310: nop
  // 0x0023c314: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0023c318: addiu $sp, $sp, 16
  // 0x0023c31c: jr $ra
  // 0x0023c320: nop
  // 0x0023c324: nop
  // 0x0023c328: nop
  // 0x0023c32c: nop
  // 0x0023c330: addiu $sp, $sp, -32
  // 0x0023c334: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023c338: VU/COP2 0x7fb00000
  // 0x0023c33c: daddu $s0, $a0, $zero // 64-bit PS2
}
