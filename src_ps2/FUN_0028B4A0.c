// Tenchu Wrath of Heaven PS2 - FUN_0028B4A0 size 64
int FUN_0028B4A0(){
  // 0x0028b4a0: addiu $sp, $sp, -48
  // 0x0028b4a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028b4a8: VU/COP2 0x7fb10010
  // 0x0028b4ac: VU/COP2 0x7fb00000
  // 0x0028b4b0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0028b4b4: lw $v1, -28060($gp)
  // 0x0028b4b8: lw $s0, 36($v1)
  // 0x0028b4bc: beq $zero, $zero, -> 0x0028b4e8
  // 0x0028b4c0: nop
  // 0x0028b4c4: unknown op=0x21 raw=0x86030084
  // 0x0028b4c8: bne $v1, $s1, -> 0x0028b4dc
  // 0x0028b4cc: nop
  // 0x0028b4d0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0028b4d4: jal 0x0028c720
  // 0x0028b4d8: nop
  // 0x0028b4dc: nop
}
