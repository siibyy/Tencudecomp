// Tenchu Wrath of Heaven PS2 - FUN_002EC740 size 64
int FUN_002EC740(){
  // 0x002ec740: addiu $sp, $sp, -96
  // 0x002ec744: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002ec748: VU/COP2 0x7fb40040
  // 0x002ec74c: VU/COP2 0x7fb30030
  // 0x002ec750: VU/COP2 0x7fb20020
  // 0x002ec754: VU/COP2 0x7fb10010
  // 0x002ec758: VU/COP2 0x7fb00000
  // 0x002ec75c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002ec760: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002ec764: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002ec768: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x002ec76c: lw $v0, -27668($gp)
  // 0x002ec770: beq $v0, $zero, -> 0x002ec8cc
  // 0x002ec774: nop
  // 0x002ec778: addiu $s0, $v0, 48
  // 0x002ec77c: daddu $v1, $zero, $zero // 64-bit PS2
}
