// Tenchu Wrath of Heaven PS2 - FUN_00240640 size 64
int FUN_00240640(){
  // 0x00240640: addiu $sp, $sp, -16
  // 0x00240644: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00240648: daddu $t0, $a1, $zero // 64-bit PS2
  // 0x0024064c: unknown op=0x25 raw=0x94850014
  // 0x00240650: unknown op=0x25 raw=0x94860016
  // 0x00240654: unknown op=0x25 raw=0x94870018
  // 0x00240658: jal 0x00240670
  // 0x0024065c: nop
  // 0x00240660: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00240664: addiu $sp, $sp, 16
  // 0x00240668: jr $ra
  // 0x0024066c: nop
  // 0x00240670: addiu $sp, $sp, -16
  // 0x00240674: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00240678: daddu $t1, $t0, $zero // 64-bit PS2
  // 0x0024067c: lw $t0, -28808($gp)
}
