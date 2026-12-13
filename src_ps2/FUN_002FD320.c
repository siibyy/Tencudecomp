// Tenchu Wrath of Heaven PS2 - FUN_002FD320 size 64
int FUN_002FD320(){
  // 0x002fd320: addiu $sp, $sp, -48
  // 0x002fd324: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002fd328: VU/COP2 0x7fb10010
  // 0x002fd32c: VU/COP2 0x7fb00000
  // 0x002fd330: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002fd334: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002fd338: lw $a0, 64($a0)
  // 0x002fd33c: jal 0x0010cfa0
  // 0x002fd340: nop
  // 0x002fd344: lw $v0, 20($s1)
  // 0x002fd348: addu $v0, $v0, $s0
  // 0x002fd34c: sw $v0, 20($s1)
  // 0x002fd350: unknown op=0x00 raw=0x0010183c
  // 0x002fd354: unknown op=0x00 raw=0x0003183f
  // 0x002fd358: ld $v0, 72($s1) // PS2 64-bit Load Doubleword
  // 0x002fd35c: daddu $v0, $v0, $v1 // 64-bit PS2
}
