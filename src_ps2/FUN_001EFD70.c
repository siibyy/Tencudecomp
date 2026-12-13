// Tenchu Wrath of Heaven PS2 - FUN_001EFD70 size 64
int FUN_001EFD70(){
  // 0x001efd70: addiu $sp, $sp, -64
  // 0x001efd74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001efd78: VU/COP2 0x7fb20020
  // 0x001efd7c: VU/COP2 0x7fb10010
  // 0x001efd80: VU/COP2 0x7fb00000
  // 0x001efd84: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001efd88: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001efd8c: addiu $s0, $s2, 1744
  // 0x001efd90: unknown op=0x21 raw=0x848302f2
  // 0x001efd94: addiu $a1, $zero, 1
  // 0x001efd98: beq $v1, $a1, -> 0x001efe60
  // 0x001efd9c: nop
  // 0x001efda0: beq $v1, $zero, -> 0x001efdb0
  // 0x001efda4: nop
  // 0x001efda8: beq $zero, $zero, -> 0x001efee0
  // 0x001efdac: nop
}
