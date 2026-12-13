// Tenchu Wrath of Heaven PS2 - FUN_00115640 size 64
int FUN_00115640(){
  // 0x00115640: addiu $sp, $sp, -64
  // 0x00115644: lui $a0, 0x0047
  // 0x00115648: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011564c: addiu $a0, $a0, -12192
  // 0x00115650: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00115654: lui $s2, 0x0038
  // 0x00115658: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011565c: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00115660: addiu $s0, $s2, -21352
  // 0x00115664: lw $a1, -21352($s2)
  // 0x00115668: lw $a3, 4($s0)
  // 0x0011566c: lw $t1, 8($s0)
  // 0x00115670: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x00115674: addu $a3, $a1, $a3
  // 0x00115678: addu $t1, $a3, $t1
  // 0x0011567c: daddu $t0, $a3, $zero // 64-bit PS2
}
