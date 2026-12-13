// Tenchu Wrath of Heaven PS2 - FUN_002FD210 size 64
int FUN_002FD210(){
  // 0x002fd210: addiu $sp, $sp, -96
  // 0x002fd214: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002fd218: VU/COP2 0x7fb40040
  // 0x002fd21c: VU/COP2 0x7fb30030
  // 0x002fd220: VU/COP2 0x7fb20020
  // 0x002fd224: VU/COP2 0x7fb10010
  // 0x002fd228: VU/COP2 0x7fb00000
  // 0x002fd22c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002fd230: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002fd234: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002fd238: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x002fd23c: daddu $s0, $t0, $zero // 64-bit PS2
  // 0x002fd240: lw $a0, 64($a0)
  // 0x002fd244: jal 0x0010cfa0
  // 0x002fd248: nop
  // 0x002fd24c: lw $v1, 16($s4)
}
