// Tenchu Wrath of Heaven PS2 - FUN_00224910 size 64
int FUN_00224910(){
  // 0x00224910: addiu $sp, $sp, -48
  // 0x00224914: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00224918: VU/COP2 0x7fb10010
  // 0x0022491c: VU/COP2 0x7fb00000
  // 0x00224920: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00224924: lw $v0, -28968($gp)
  // 0x00224928: bne $v0, $zero, -> 0x0022493c
  // 0x0022492c: nop
  // 0x00224930: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00224934: beq $zero, $zero, -> 0x00224a78
  // 0x00224938: nop
  // 0x0022493c: lw $a0, -28976($gp)
  // 0x00224940: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00224944: addiu $a1, $a0, 256
  // 0x00224948: jal 0x0010da18
  // 0x0022494c: nop
}
