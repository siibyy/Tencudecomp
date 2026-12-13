// Tenchu Wrath of Heaven PS2 - FUN_001AAEE0 size 64
int FUN_001AAEE0(){
  // 0x001aaee0: addiu $sp, $sp, -80
  // 0x001aaee4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001aaee8: VU/COP2 0x7fb30030
  // 0x001aaeec: VU/COP2 0x7fb20020
  // 0x001aaef0: VU/COP2 0x7fb10010
  // 0x001aaef4: VU/COP2 0x7fb00000
  // 0x001aaef8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001aaefc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001aaf00: addiu $s1, $zero, 1
  // 0x001aaf04: unknown op=0x21 raw=0x84a300aa
  // 0x001aaf08: beq $v1, $zero, -> 0x001ab038
  // 0x001aaf0c: nop
  // 0x001aaf10: lw $a0, -28464($gp)
  // 0x001aaf14: jal 0x002b5e30
  // 0x001aaf18: nop
  // 0x001aaf1c: sw $v0, -28464($gp)
}
