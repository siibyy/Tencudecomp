// Tenchu Wrath of Heaven PS2 - FUN_0026C310 size 64
int FUN_0026C310(){
  // 0x0026c310: addiu $sp, $sp, -64
  // 0x0026c314: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0026c318: VU/COP2 0x7fb20020
  // 0x0026c31c: VU/COP2 0x7fb10010
  // 0x0026c320: VU/COP2 0x7fb00000
  // 0x0026c324: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0026c328: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0026c32c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0026c330: beq $a3, $zero, -> 0x0026c344
  // 0x0026c334: nop
  // 0x0026c338: sw $zero, -28256($gp)
  // 0x0026c33c: beq $zero, $zero, -> 0x0026c3a0
  // 0x0026c340: nop
  // 0x0026c344: lwc2 $vf12, -28256($gp) // VU PS2
  // 0x0026c348: jal 0x001511c0
  // 0x0026c34c: nop
}
