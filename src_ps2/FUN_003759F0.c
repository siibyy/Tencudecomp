// Tenchu Wrath of Heaven PS2 - FUN_003759F0 size 64
int FUN_003759F0(){
  // 0x003759f0: addiu $sp, $sp, -80
  // 0x003759f4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003759f8: VU/COP2 0x7fb30030
  // 0x003759fc: VU/COP2 0x7fb20020
  // 0x00375a00: VU/COP2 0x7fb10010
  // 0x00375a04: VU/COP2 0x7fb00000
  // 0x00375a08: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00375a0c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00375a10: addiu $s0, $zero, 1
  // 0x00375a14: unknown op=0x21 raw=0x84a3001a
  // 0x00375a18: beq $v1, $zero, -> 0x00375b38
  // 0x00375a1c: nop
  // 0x00375a20: lw $a0, -28464($gp)
  // 0x00375a24: jal 0x002b5e30
  // 0x00375a28: nop
  // 0x00375a2c: sw $v0, -28464($gp)
}
