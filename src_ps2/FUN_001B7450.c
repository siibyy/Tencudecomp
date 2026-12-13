// Tenchu Wrath of Heaven PS2 - FUN_001B7450 size 64
int FUN_001B7450(){
  // 0x001b7450: addiu $sp, $sp, -112
  // 0x001b7454: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001b7458: VU/COP2 0x7fb30030
  // 0x001b745c: VU/COP2 0x7fb20020
  // 0x001b7460: VU/COP2 0x7fb10010
  // 0x001b7464: VU/COP2 0x7fb00000
  // 0x001b7468: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b746c: addiu $s3, $zero, 1
  // 0x001b7470: lw $a0, 32($a0)
  // 0x001b7474: jal 0x0024b550
  // 0x001b7478: nop
  // 0x001b747c: beq $v0, $zero, -> 0x001b7628
  // 0x001b7480: nop
  // 0x001b7484: lw $a0, 32($s0)
  // 0x001b7488: lw $a1, -28576($gp)
  // 0x001b748c: jal 0x00151ea0
}
