// Tenchu Wrath of Heaven PS2 - FUN_00260BF0 size 64
int FUN_00260BF0(){
  // 0x00260bf0: addiu $sp, $sp, -64
  // 0x00260bf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00260bf8: VU/COP2 0x7fb20020
  // 0x00260bfc: VU/COP2 0x7fb10010
  // 0x00260c00: VU/COP2 0x7fb00000
  // 0x00260c04: bne $a0, $zero, -> 0x00260c18
  // 0x00260c08: nop
  // 0x00260c0c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00260c10: beq $zero, $zero, -> 0x00260ccc
  // 0x00260c14: nop
  // 0x00260c18: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00260c1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00260c20: lw $v1, 0($a0)
  // 0x00260c24: lui $v0, 0x7858
  // 0x00260c28: ori $v0, $v0, 0x4554
  // 0x00260c2c: beq $v1, $v0, -> 0x00260c40
}
