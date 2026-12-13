// Tenchu Wrath of Heaven PS2 - FUN_0034D140 size 64
int FUN_0034D140(){
  // 0x0034d140: addiu $sp, $sp, -48
  // 0x0034d144: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0034d148: VU/COP2 0x7fb10010
  // 0x0034d14c: VU/COP2 0x7fb00000
  // 0x0034d150: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0034d154: lw $v1, -28456($gp)
  // 0x0034d158: andi $v1, $v1, 0x0001
  // 0x0034d15c: beq $v1, $zero, -> 0x0034d174
  // 0x0034d160: nop
  // 0x0034d164: jal 0x002e3880
  // 0x0034d168: nop
  // 0x0034d16c: beq $zero, $zero, -> 0x0034d514
  // 0x0034d170: nop
  // 0x0034d174: lui $at, 0x0050
  // 0x0034d178: lw $v1, 3692($at)
  // 0x0034d17c: andi $v1, $v1, 0x0001
}
