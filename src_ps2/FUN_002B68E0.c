// Tenchu Wrath of Heaven PS2 - FUN_002B68E0 size 64
int FUN_002B68E0(){
  // 0x002b68e0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002b68e4: addiu $v0, $a1, 64
  // 0x002b68e8: lw $v1, 144($a1)
  // 0x002b68ec: andi $t1, $v1, 0x0100
  // 0x002b68f0: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x002b68f4: lui $at, 0x004f
  // 0x002b68f8: lq $a3, 29248($at) // PS2 128-bit
  // 0x002b68fc: VU/COP2 0x7c870000
  // 0x002b6900: lw $a3, 144($a1)
  // 0x002b6904: ori $t0, $a3, 0x0014
  // 0x002b6908: lw $a3, -27984($gp)
  // 0x002b690c: or $a3, $t0, $a3
  // 0x002b6910: unknown op=0x00 raw=0x0007383c
  // 0x002b6914: unknown op=0x00 raw=0x0007383e
  // 0x002b6918: sd $a3, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b691c: sd $zero, 24($a0) // PS2 64-bit Store Doubleword
}
