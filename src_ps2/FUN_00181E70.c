// Tenchu Wrath of Heaven PS2 - FUN_00181E70 size 64
int FUN_00181E70(){
  // 0x00181e70: addiu $sp, $sp, -80
  // 0x00181e74: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00181e78: VU/COP2 0x7fb30030
  // 0x00181e7c: VU/COP2 0x7fb20020
  // 0x00181e80: VU/COP2 0x7fb10010
  // 0x00181e84: VU/COP2 0x7fb00000
  // 0x00181e88: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00181e8c: addiu $s2, $zero, 1
  // 0x00181e90: unknown op=0x21 raw=0x848300c4
  // 0x00181e94: beq $v1, $zero, -> 0x00181ff8
  // 0x00181e98: nop
  // 0x00181e9c: lw $a0, -28464($gp)
  // 0x00181ea0: jal 0x002b5e30
  // 0x00181ea4: nop
  // 0x00181ea8: sw $v0, -28464($gp)
  // 0x00181eac: lw $a0, -28464($gp)
}
