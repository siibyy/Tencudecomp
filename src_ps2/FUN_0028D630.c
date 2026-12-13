// Tenchu Wrath of Heaven PS2 - FUN_0028D630 size 64
int FUN_0028D630(){
  // 0x0028d630: lw $v1, 0($a0)
  // 0x0028d634: lui $v0, 0x0029
  // 0x0028d638: addiu $v0, $v0, -14528
  // 0x0028d63c: xor $v0, $v1, $v0
  // 0x0028d640: sltiu $v0, $v0, 1
  // 0x0028d644: jr $ra
  // 0x0028d648: nop
  // 0x0028d64c: nop
  // 0x0028d650: addiu $sp, $sp, -112
  // 0x0028d654: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028d658: VU/COP2 0x7fb10010
  // 0x0028d65c: VU/COP2 0x7fb00000
  // 0x0028d660: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0028d664: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0028d668: lwc2 $vf0, 4($a0) // VU PS2
  // 0x0028d66c: swc1 $f0, 0($a1) // FPU float
}
