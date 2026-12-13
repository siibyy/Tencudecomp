// Tenchu Wrath of Heaven PS2 - FUN_0016FA00 size 64
int FUN_0016FA00(){
  // 0x0016fa00: addiu $sp, $sp, -112
  // 0x0016fa04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0016fa08: VU/COP2 0x7fb30030
  // 0x0016fa0c: VU/COP2 0x7fb20020
  // 0x0016fa10: VU/COP2 0x7fb10010
  // 0x0016fa14: VU/COP2 0x7fb00000
  // 0x0016fa18: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0016fa1c: lw $s0, 1916($a0)
  // 0x0016fa20: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x0016fa24: lui $at, 0x0050
  // 0x0016fa28: lw $a1, 3840($at)
  // 0x0016fa2c: lw $v1, 1920($a0)
  // 0x0016fa30: bne $a1, $v1, -> 0x00170c3c
  // 0x0016fa34: nop
  // 0x0016fa38: lw $s1, 0($s0)
  // 0x0016fa3c: addiu $s0, $s0, 4
}
