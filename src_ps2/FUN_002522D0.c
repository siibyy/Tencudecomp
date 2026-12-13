// Tenchu Wrath of Heaven PS2 - FUN_002522D0 size 64
int FUN_002522D0(){
  // 0x002522d0: addiu $sp, $sp, -64
  // 0x002522d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002522d8: VU/COP2 0x7fb20020
  // 0x002522dc: VU/COP2 0x7fb10010
  // 0x002522e0: VU/COP2 0x7fb00000
  // 0x002522e4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002522e8: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002522ec: andi $v1, $a1, 0x00ff
  // 0x002522f0: addiu $v0, $zero, 1
  // 0x002522f4: beq $v1, $v0, -> 0x0025230c
  // 0x002522f8: nop
  // 0x002522fc: beq $v1, $zero, -> 0x0025230c
  // 0x00252300: nop
  // 0x00252304: beq $zero, $zero, -> 0x002523cc
  // 0x00252308: nop
  // 0x0025230c: lui $a0, 0x0025
}
