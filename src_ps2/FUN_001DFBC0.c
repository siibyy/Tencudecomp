// Tenchu Wrath of Heaven PS2 - FUN_001DFBC0 size 64
int FUN_001DFBC0(){
  // 0x001dfbc0: addiu $sp, $sp, -64
  // 0x001dfbc4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001dfbc8: VU/COP2 0x7fb20020
  // 0x001dfbcc: VU/COP2 0x7fb10010
  // 0x001dfbd0: VU/COP2 0x7fb00000
  // 0x001dfbd4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001dfbd8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001dfbdc: lui $a0, 0x001e
  // 0x001dfbe0: addiu $a0, $a0, -896
  // 0x001dfbe4: addiu $a1, $zero, 23000
  // 0x001dfbe8: addiu $a2, $zero, 80
  // 0x001dfbec: lui $a3, 0x0047
  // 0x001dfbf0: addiu $a3, $a3, -1784
  // 0x001dfbf4: jal 0x002e37c0
  // 0x001dfbf8: nop
  // 0x001dfbfc: daddu $s0, $v0, $zero // 64-bit PS2
}
