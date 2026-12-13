// Tenchu Wrath of Heaven PS2 - FUN_00331880 size 64
int FUN_00331880(){
  // 0x00331880: addiu $sp, $sp, -64
  // 0x00331884: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00331888: VU/COP2 0x7fb20020
  // 0x0033188c: VU/COP2 0x7fb10010
  // 0x00331890: VU/COP2 0x7fb00000
  // 0x00331894: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00331898: addiu $s1, $zero, 1
  // 0x0033189c: lw $v0, 36($a0)
  // 0x003318a0: lw $a0, 32($a0)
  // 0x003318a4: unknown op=0x31 raw=0xc44c0000
  // 0x003318a8: jal 0x0032fcd0
  // 0x003318ac: nop
  // 0x003318b0: beq $v0, $zero, -> 0x003319d0
  // 0x003318b4: nop
  // 0x003318b8: lw $a0, -28464($gp)
  // 0x003318bc: jal 0x002b5e30
}
