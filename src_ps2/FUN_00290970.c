// Tenchu Wrath of Heaven PS2 - FUN_00290970 size 64
int FUN_00290970(){
  // 0x00290970: addiu $sp, $sp, -64
  // 0x00290974: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00290978: VU/COP2 0x7fb20020
  // 0x0029097c: VU/COP2 0x7fb10010
  // 0x00290980: VU/COP2 0x7fb00000
  // 0x00290984: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00290988: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0029098c: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x00290990: lw $v0, 168($a0)
  // 0x00290994: lwc2 $vf1, 52($v0) // VU PS2
  // 0x00290998: lui $v0, 0x3fc9
  // 0x0029099c: ori $v0, $v0, 0x0fdb
  // 0x002909a0: COP1 FPU 0x44820000 // hitung 3D
  // 0x002909a4: nop
  // 0x002909a8: COP1 FPU 0x46010300 // hitung 3D
  // 0x002909ac: jal 0x00151c50
}
