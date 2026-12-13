// Tenchu Wrath of Heaven PS2 - FUN_002CFFF0 size 64
int FUN_002CFFF0(){
  // 0x002cfff0: addiu $sp, $sp, -128
  // 0x002cfff4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x002cfff8: VU/COP2 0x7fb50060
  // 0x002cfffc: VU/COP2 0x7fb40050
  // 0x002d0000: VU/COP2 0x7fb30040
  // 0x002d0004: VU/COP2 0x7fb20030
  // 0x002d0008: VU/COP2 0x7fb10020
  // 0x002d000c: VU/COP2 0x7fb00010
  // 0x002d0010: unknown op=0x39 raw=0xe7b40000
  // 0x002d0014: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x002d0018: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x002d001c: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x002d0020: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x002d0024: lw $s0, -31048($gp)
  // 0x002d0028: beq $s0, $zero, -> 0x002d0044
  // 0x002d002c: nop
}
