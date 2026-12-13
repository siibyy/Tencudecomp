// Tenchu Wrath of Heaven PS2 - FUN_00343740 size 64
int FUN_00343740(){
  // 0x00343740: addiu $sp, $sp, -304
  // 0x00343744: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00343748: VU/COP2 0x7fb20020
  // 0x0034374c: VU/COP2 0x7fb10010
  // 0x00343750: VU/COP2 0x7fb00000
  // 0x00343754: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00343758: lw $v1, -28608($gp)
  // 0x0034375c: addiu $v1, $v1, 112
  // 0x00343760: unknown op=0x36 raw=0xd8640000
  // 0x00343764: unknown op=0x36 raw=0xd8650010
  // 0x00343768: unknown op=0x36 raw=0xd8660020
  // 0x0034376c: unknown op=0x36 raw=0xd8670030
  // 0x00343770: addiu $v1, $zero, 64
  // 0x00343774: sw $v1, 208($sp)
  // 0x00343778: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0034377c: beq $zero, $zero, -> 0x003438dc
}
