// Tenchu Wrath of Heaven PS2 - FUN_003795B0 size 64
int FUN_003795B0(){
  // 0x003795b0: addiu $sp, $sp, -80
  // 0x003795b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003795b8: VU/COP2 0x7fb30030
  // 0x003795bc: VU/COP2 0x7fb20020
  // 0x003795c0: VU/COP2 0x7fb10010
  // 0x003795c4: VU/COP2 0x7fb00000
  // 0x003795c8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003795cc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003795d0: addiu $s0, $zero, 1
  // 0x003795d4: lw $a0, -28464($gp)
  // 0x003795d8: jal 0x002b5e30
  // 0x003795dc: nop
  // 0x003795e0: sw $v0, -28464($gp)
  // 0x003795e4: lw $a0, -28464($gp)
  // 0x003795e8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x003795ec: daddu $a2, $zero, $zero // 64-bit PS2
}
