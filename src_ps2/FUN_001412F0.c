// Tenchu Wrath of Heaven PS2 - FUN_001412F0 size 64
int FUN_001412F0(){
  // 0x001412f0: addiu $v1, $zero, 32
  // 0x001412f4: sw $v1, 0($a1)
  // 0x001412f8: sw $v1, 1288($a0)
  // 0x001412fc: addiu $v1, $zero, 35
  // 0x00141300: unknown op=0x29 raw=0xa48304f8
  // 0x00141304: sw $zero, 1276($a0)
  // 0x00141308: jr $ra
  // 0x0014130c: nop
  // 0x00141310: addiu $sp, $sp, -32
  // 0x00141314: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00141318: VU/COP2 0x7fb00000
  // 0x0014131c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00141320: addiu $v0, $zero, 128
  // 0x00141324: sw $v0, 0($a1)
  // 0x00141328: sw $v0, 1288($a0)
  // 0x0014132c: addiu $v0, $zero, 35
}
