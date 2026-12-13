// Tenchu Wrath of Heaven PS2 - FUN_00236370 size 64
int FUN_00236370(){
  // 0x00236370: addiu $sp, $sp, -48
  // 0x00236374: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00236378: VU/COP2 0x7fb10010
  // 0x0023637c: VU/COP2 0x7fb00000
  // 0x00236380: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00236384: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00236388: addiu $a1, $zero, 29
  // 0x0023638c: jal 0x0023c250
  // 0x00236390: nop
  // 0x00236394: bne $v0, $zero, -> 0x002363a8
  // 0x00236398: nop
  // 0x0023639c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002363a0: beq $zero, $zero, -> 0x00236598
  // 0x002363a4: nop
  // 0x002363a8: lw $v1, 792($s1)
  // 0x002363ac: lui $v0, 0x0100
}
