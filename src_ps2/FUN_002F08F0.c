// Tenchu Wrath of Heaven PS2 - FUN_002F08F0 size 64
int FUN_002F08F0(){
  // 0x002f08f0: addiu $sp, $sp, -80
  // 0x002f08f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002f08f8: VU/COP2 0x7fb20020
  // 0x002f08fc: VU/COP2 0x7fb10010
  // 0x002f0900: VU/COP2 0x7fb00000
  // 0x002f0904: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002f0908: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002f090c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002f0910: beq $zero, $zero, -> 0x002f0bc4
  // 0x002f0914: nop
  // 0x002f0918: sll $v0, $s0, 1
  // 0x002f091c: addu $v0, $v0, $s1
  // 0x002f0920: unknown op=0x21 raw=0x84430b54
  // 0x002f0924: addiu $v0, $zero, 1
  // 0x002f0928: beq $v1, $v0, -> 0x002f0a54
  // 0x002f092c: nop
}
