// Tenchu Wrath of Heaven PS2 - FUN_002B07C0 size 64
int FUN_002B07C0(){
  // 0x002b07c0: addiu $sp, $sp, -32
  // 0x002b07c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002b07c8: VU/COP2 0x7fb00000
  // 0x002b07cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b07d0: lui $a0, 0x002b
  // 0x002b07d4: addiu $a0, $a0, 1664
  // 0x002b07d8: addiu $a1, $zero, 150
  // 0x002b07dc: addiu $a2, $zero, 4
  // 0x002b07e0: lui $a3, 0x0047
  // 0x002b07e4: addiu $a3, $a3, 6912
  // 0x002b07e8: jal 0x002e37c0
  // 0x002b07ec: nop
  // 0x002b07f0: sll $a0, $s0, 2
  // 0x002b07f4: addiu $v1, $gp, -31040
  // 0x002b07f8: addu $a0, $v1, $a0
  // 0x002b07fc: sw $v0, 0($a0)
}
