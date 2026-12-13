// Tenchu Wrath of Heaven PS2 - FUN_002C0300 size 64
int FUN_002C0300(){
  // 0x002c0300: addiu $sp, $sp, -16
  // 0x002c0304: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002c0308: lw $a0, -28464($gp)
  // 0x002c030c: jal 0x002c0780
  // 0x002c0310: nop
  // 0x002c0314: sw $v0, -28464($gp)
  // 0x002c0318: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002c031c: addiu $sp, $sp, 16
  // 0x002c0320: jr $ra
  // 0x002c0324: nop
  // 0x002c0328: nop
  // 0x002c032c: nop
  // 0x002c0330: addiu $sp, $sp, -208
  // 0x002c0334: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002c0338: VU/COP2 0x7fb30040
  // 0x002c033c: VU/COP2 0x7fb20030
}
