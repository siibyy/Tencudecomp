// Tenchu Wrath of Heaven PS2 - FUN_0011E8D0 size 64
int FUN_0011E8D0(){
  // 0x0011e8d0: unknown op=0x00 raw=0x00a60018
  // 0x0011e8d4: addiu $sp, $sp, -32
  // 0x0011e8d8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011e8dc: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011e8e0: unknown op=0x00 raw=0x00002812
  // 0x0011e8e4: jal 0x001211f0
  // 0x0011e8e8: nop
  // 0x0011e8ec: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0011e8f0: unknown op=0x15 raw=0x56000003
  // 0x0011e8f4: lw $v1, -4($s0)
  // 0x0011e8f8: beq $zero, $zero, -> 0x0011e97c
  // 0x0011e8fc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0011e900: lui $v0, 0xffff
  // 0x0011e904: ori $v0, $v0, 0xfffc
  // 0x0011e908: unknown op=0x00 raw=0x00621824
  // 0x0011e90c: addiu $a2, $v1, -4
}
