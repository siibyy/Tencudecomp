// Tenchu Wrath of Heaven PS2 - FUN_00211E00 size 64
int FUN_00211E00(){
  // 0x00211e00: addiu $sp, $sp, -48
  // 0x00211e04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00211e08: VU/COP2 0x7fb10010
  // 0x00211e0c: VU/COP2 0x7fb00000
  // 0x00211e10: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00211e14: addiu $s0, $s1, 1744
  // 0x00211e18: lw $v1, 1796($a0)
  // 0x00211e1c: unknown op=0x0b raw=0x2c610006
  // 0x00211e20: beq $at, $zero, -> 0x00212048
  // 0x00211e24: nop
  // 0x00211e28: lui $a1, 0x0047
  // 0x00211e2c: addiu $a1, $a1, 128
  // 0x00211e30: sll $v1, $v1, 2
  // 0x00211e34: addu $v1, $v1, $a1
  // 0x00211e38: lw $v1, 0($v1)
  // 0x00211e3c: jr $v1
}
