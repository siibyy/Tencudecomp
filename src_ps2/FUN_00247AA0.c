// Tenchu Wrath of Heaven PS2 - FUN_00247AA0 size 64
int FUN_00247AA0(){
  // 0x00247aa0: addiu $sp, $sp, -160
  // 0x00247aa4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00247aa8: VU/COP2 0x7fb20020
  // 0x00247aac: VU/COP2 0x7fb10010
  // 0x00247ab0: VU/COP2 0x7fb00000
  // 0x00247ab4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00247ab8: addiu $v1, $sp, 144
  // 0x00247abc: lq $t0, 0($a0) // PS2 128-bit
  // 0x00247ac0: VU/COP2 0x7c680000
  // 0x00247ac4: lui $at, 0x0183
  // 0x00247ac8: lw $v0, 1832($at)
  // 0x00247acc: beq $v0, $zero, -> 0x00247ae4
  // 0x00247ad0: nop
  // 0x00247ad4: daddu $a0, $v1, $zero // 64-bit PS2
  // 0x00247ad8: jalr $ra, $v0
  // 0x00247adc: nop
}
