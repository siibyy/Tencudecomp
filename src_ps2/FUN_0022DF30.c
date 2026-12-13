// Tenchu Wrath of Heaven PS2 - FUN_0022DF30 size 64
int FUN_0022DF30(){
  // 0x0022df30: addiu $sp, $sp, -80
  // 0x0022df34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0022df38: VU/COP2 0x7fb30030
  // 0x0022df3c: VU/COP2 0x7fb20020
  // 0x0022df40: VU/COP2 0x7fb10010
  // 0x0022df44: VU/COP2 0x7fb00000
  // 0x0022df48: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0022df4c: daddu $t1, $a1, $zero // 64-bit PS2
  // 0x0022df50: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0022df54: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0022df58: lw $s1, -28616($gp)
  // 0x0022df5c: jal 0x0022bad0
  // 0x0022df60: nop
  // 0x0022df64: sw $zero, 1648($s1)
  // 0x0022df68: lui $v0, 0x47c3
  // 0x0022df6c: ori $v0, $v0, 0x5000
}
