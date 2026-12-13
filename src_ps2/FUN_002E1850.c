// Tenchu Wrath of Heaven PS2 - FUN_002E1850 size 64
int FUN_002E1850(){
  // 0x002e1850: addiu $sp, $sp, -112
  // 0x002e1854: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002e1858: VU/COP2 0x7fb10010
  // 0x002e185c: VU/COP2 0x7fb00000
  // 0x002e1860: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002e1864: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002e1868: lw $v0, -31048($gp)
  // 0x002e186c: addiu $a0, $sp, 48
  // 0x002e1870: lq $t0, 32($v0) // PS2 128-bit
  // 0x002e1874: VU/COP2 0x7c880000
  // 0x002e1878: lw $v0, -31048($gp)
  // 0x002e187c: unknown op=0x31 raw=0xc4400034
  // 0x002e1880: unknown op=0x39 raw=0xe7a00050
  // 0x002e1884: addiu $v0, $sp, 64
  // 0x002e1888: lq $t0, 0($a2) // PS2 128-bit
  // 0x002e188c: VU/COP2 0x7c480000
}
