// Tenchu Wrath of Heaven PS2 - FUN_00330F20 size 64
int FUN_00330F20(){
  // 0x00330f20: addiu $sp, $sp, -64
  // 0x00330f24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00330f28: VU/COP2 0x7fb20020
  // 0x00330f2c: VU/COP2 0x7fb10010
  // 0x00330f30: VU/COP2 0x7fb00000
  // 0x00330f34: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00330f38: addiu $s1, $zero, 1
  // 0x00330f3c: lw $v0, 36($a0)
  // 0x00330f40: lw $a0, 32($a0)
  // 0x00330f44: lwc2 $vf12, 0($v0) // VU PS2
  // 0x00330f48: jal 0x0032fcd0
  // 0x00330f4c: nop
  // 0x00330f50: beq $v0, $zero, -> 0x00331090
  // 0x00330f54: nop
  // 0x00330f58: lh $v1, 82($s0)
  // 0x00330f5c: beq $v1, $zero, -> 0x00331090
}
