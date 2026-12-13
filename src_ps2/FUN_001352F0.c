// Tenchu Wrath of Heaven PS2 - FUN_001352F0 size 64
int FUN_001352F0(){
  // 0x001352f0: addiu $sp, $sp, -16
  // 0x001352f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001352f8: lw $a1, 1760($a0)
  // 0x001352fc: jal 0x00237150
  // 0x00135300: nop
  // 0x00135304: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00135308: addiu $sp, $sp, 16
  // 0x0013530c: jr $ra
  // 0x00135310: nop
  // 0x00135314: nop
  // 0x00135318: nop
  // 0x0013531c: nop
  // 0x00135320: addiu $sp, $sp, -32
  // 0x00135324: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00135328: VU/COP2 0x7fb00000
  // 0x0013532c: daddu $s0, $a0, $zero // 64-bit PS2
}
