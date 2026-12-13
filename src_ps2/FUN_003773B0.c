// Tenchu Wrath of Heaven PS2 - FUN_003773B0 size 64
int FUN_003773B0(){
  // 0x003773b0: addiu $sp, $sp, -96
  // 0x003773b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003773b8: VU/COP2 0x7fb30030
  // 0x003773bc: VU/COP2 0x7fb20020
  // 0x003773c0: VU/COP2 0x7fb10010
  // 0x003773c4: VU/COP2 0x7fb00000
  // 0x003773c8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x003773cc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x003773d0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x003773d4: addiu $s0, $zero, 1
  // 0x003773d8: lw $a0, -28464($gp)
  // 0x003773dc: jal 0x002b5e30
  // 0x003773e0: nop
  // 0x003773e4: sw $v0, -28464($gp)
  // 0x003773e8: lw $a0, -28464($gp)
  // 0x003773ec: daddu $a1, $s0, $zero // 64-bit PS2
}
