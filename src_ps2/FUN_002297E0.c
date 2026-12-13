// Tenchu Wrath of Heaven PS2 - FUN_002297E0 size 64
int FUN_002297E0(){
  // 0x002297e0: addiu $sp, $sp, -32
  // 0x002297e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002297e8: VU/COP2 0x7fb00000
  // 0x002297ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002297f0: unknown op=0x21 raw=0x87838eec
  // 0x002297f4: unknown op=0x21 raw=0x87828ee8
  // 0x002297f8: addiu $v0, $v0, 1
  // 0x002297fc: unknown op=0x00 raw=0x0043082a
  // 0x00229800: bne $at, $zero, -> 0x00229858
  // 0x00229804: nop
  // 0x00229808: addiu $v0, $v1, 16
  // 0x0022980c: sll $a1, $v0, 2
  // 0x00229810: lw $a0, -28912($gp)
  // 0x00229814: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00229818: jal 0x002e5290
  // 0x0022981c: nop
}
