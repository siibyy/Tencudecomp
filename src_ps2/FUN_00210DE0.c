// Tenchu Wrath of Heaven PS2 - FUN_00210DE0 size 64
int FUN_00210DE0(){
  // 0x00210de0: addiu $sp, $sp, -80
  // 0x00210de4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00210de8: VU/COP2 0x7fb30030
  // 0x00210dec: VU/COP2 0x7fb20020
  // 0x00210df0: VU/COP2 0x7fb10010
  // 0x00210df4: VU/COP2 0x7fb00000
  // 0x00210df8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00210dfc: addiu $s0, $s3, 1744
  // 0x00210e00: lw $s1, 1760($a0)
  // 0x00210e04: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x00210e08: sw $zero, 288($a0)
  // 0x00210e0c: lw $v0, 1224($a0)
  // 0x00210e10: ori $v0, $v0, 0x0008
  // 0x00210e14: sw $v0, 1224($a0)
  // 0x00210e18: unknown op=0x21 raw=0x84840084
  // 0x00210e1c: addiu $v0, $zero, 3400
}
