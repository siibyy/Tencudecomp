// Tenchu Wrath of Heaven PS2 - FUN_0018C110 size 64
int FUN_0018C110(){
  // 0x0018c110: addiu $v1, $zero, 1
  // 0x0018c114: unknown op=0x29 raw=0xa4830036
  // 0x0018c118: jr $ra
  // 0x0018c11c: nop
  // 0x0018c120: addiu $sp, $sp, -64
  // 0x0018c124: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0018c128: VU/COP2 0x7fb10010
  // 0x0018c12c: VU/COP2 0x7fb00000
  // 0x0018c130: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0018c134: lw $v1, -28456($gp)
  // 0x0018c138: andi $v1, $v1, 0x0001
  // 0x0018c13c: bne $v1, $zero, -> 0x0018c150
  // 0x0018c140: nop
  // 0x0018c144: unknown op=0x21 raw=0x86230110
  // 0x0018c148: beq $v1, $zero, -> 0x0018c164
  // 0x0018c14c: nop
}
