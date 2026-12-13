// Tenchu Wrath of Heaven PS2 - FUN_0022F1C0 size 64
int FUN_0022F1C0(){
  // 0x0022f1c0: addiu $sp, $sp, -80
  // 0x0022f1c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0022f1c8: VU/COP2 0x7fb30030
  // 0x0022f1cc: VU/COP2 0x7fb20020
  // 0x0022f1d0: VU/COP2 0x7fb10010
  // 0x0022f1d4: VU/COP2 0x7fb00000
  // 0x0022f1d8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0022f1dc: daddu $t1, $a1, $zero // 64-bit PS2
  // 0x0022f1e0: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0022f1e4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0022f1e8: lw $s1, -28616($gp)
  // 0x0022f1ec: jal 0x0022bad0
  // 0x0022f1f0: nop
  // 0x0022f1f4: sw $zero, 1648($s1)
  // 0x0022f1f8: lui $v0, 0x47c3
  // 0x0022f1fc: ori $v0, $v0, 0x5000
}
