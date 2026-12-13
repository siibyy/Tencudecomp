// Tenchu Wrath of Heaven PS2 - FUN_001D08E0 size 64
int FUN_001D08E0(){
  // 0x001d08e0: addiu $sp, $sp, -80
  // 0x001d08e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d08e8: VU/COP2 0x7fb20020
  // 0x001d08ec: VU/COP2 0x7fb10010
  // 0x001d08f0: VU/COP2 0x7fb00000
  // 0x001d08f4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001d08f8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001d08fc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001d0900: beq $zero, $zero, -> 0x001d0d24
  // 0x001d0904: nop
  // 0x001d0908: sll $v0, $s0, 1
  // 0x001d090c: addu $v0, $v0, $s1
  // 0x001d0910: unknown op=0x21 raw=0x84430b7c
  // 0x001d0914: addiu $v0, $zero, 1
  // 0x001d0918: beq $v1, $v0, -> 0x001d0c00
  // 0x001d091c: nop
}
