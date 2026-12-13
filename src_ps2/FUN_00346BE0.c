// Tenchu Wrath of Heaven PS2 - FUN_00346BE0 size 64
int FUN_00346BE0(){
  // 0x00346be0: addiu $sp, $sp, -64
  // 0x00346be4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00346be8: VU/COP2 0x7fb20020
  // 0x00346bec: VU/COP2 0x7fb10010
  // 0x00346bf0: VU/COP2 0x7fb00000
  // 0x00346bf4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00346bf8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00346bfc: lui $a0, 0x0034
  // 0x00346c00: addiu $a0, $a0, 27856
  // 0x00346c04: addiu $a1, $zero, 23000
  // 0x00346c08: addiu $a2, $zero, 944
  // 0x00346c0c: lui $a3, 0x0047
  // 0x00346c10: addiu $a3, $a3, 28736
  // 0x00346c14: jal 0x002e37c0
  // 0x00346c18: nop
  // 0x00346c1c: daddu $s0, $v0, $zero // 64-bit PS2
}
