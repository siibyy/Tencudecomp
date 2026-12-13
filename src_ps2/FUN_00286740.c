// Tenchu Wrath of Heaven PS2 - FUN_00286740 size 64
int FUN_00286740(){
  // 0x00286740: addiu $sp, $sp, -352
  // 0x00286744: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00286748: VU/COP2 0x7fb10020
  // 0x0028674c: VU/COP2 0x7fb00010
  // 0x00286750: swc1 $f20, 0($sp) // FPU float
  // 0x00286754: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00286758: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0028675c: jal 0x0023bf10
  // 0x00286760: nop
  // 0x00286764: bne $v0, $zero, -> 0x00286778
  // 0x00286768: nop
  // 0x0028676c: addiu $v0, $zero, 1
  // 0x00286770: beq $zero, $zero, -> 0x00286928
  // 0x00286774: nop
  // 0x00286778: addiu $v0, $sp, 320
  // 0x0028677c: lq $t0, 32($s0) // PS2 128-bit
}
