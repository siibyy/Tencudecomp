// Tenchu Wrath of Heaven PS2 - FUN_00161FA0 size 64
int FUN_00161FA0(){
  // 0x00161fa0: addiu $sp, $sp, -48
  // 0x00161fa4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00161fa8: VU/COP2 0x7fb10010
  // 0x00161fac: VU/COP2 0x7fb00000
  // 0x00161fb0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00161fb4: addiu $s0, $s1, 1744
  // 0x00161fb8: unknown op=0x21 raw=0x848502f2
  // 0x00161fbc: addiu $v1, $zero, 1
  // 0x00161fc0: beq $a1, $v1, -> 0x00162000
  // 0x00161fc4: nop
  // 0x00161fc8: beq $a1, $zero, -> 0x00161fd8
  // 0x00161fcc: nop
  // 0x00161fd0: beq $zero, $zero, -> 0x00162114
  // 0x00161fd4: nop
  // 0x00161fd8: lw $v0, 0($s0)
  // 0x00161fdc: lw $a1, 0($v0)
}
