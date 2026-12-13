// Tenchu Wrath of Heaven PS2 - FUN_0020FED0 size 64
int FUN_0020FED0(){
  // 0x0020fed0: addiu $sp, $sp, -64
  // 0x0020fed4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0020fed8: VU/COP2 0x7fb20020
  // 0x0020fedc: VU/COP2 0x7fb10010
  // 0x0020fee0: VU/COP2 0x7fb00000
  // 0x0020fee4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0020fee8: lw $a0, -28756($gp)
  // 0x0020feec: lui $v1, 0x0400
  // 0x0020fef0: unknown op=0x00 raw=0x00831824
  // 0x0020fef4: addiu $s1, $zero, 1
  // 0x0020fef8: unknown op=0x00 raw=0x0003880a
  // 0x0020fefc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0020ff00: beq $zero, $zero, -> 0x0020ff3c
  // 0x0020ff04: nop
  // 0x0020ff08: sll $a0, $s0, 2
  // 0x0020ff0c: addiu $v1, $gp, -31048
}
