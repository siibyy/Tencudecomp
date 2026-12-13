// Tenchu Wrath of Heaven PS2 - FUN_003464B0 size 64
int FUN_003464B0(){
  // 0x003464b0: addiu $sp, $sp, -80
  // 0x003464b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003464b8: VU/COP2 0x7fb30030
  // 0x003464bc: VU/COP2 0x7fb20020
  // 0x003464c0: VU/COP2 0x7fb10010
  // 0x003464c4: VU/COP2 0x7fb00000
  // 0x003464c8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003464cc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003464d0: addiu $s0, $zero, 1
  // 0x003464d4: lw $a0, -28464($gp)
  // 0x003464d8: jal 0x002b5e30
  // 0x003464dc: nop
  // 0x003464e0: sw $v0, -28464($gp)
  // 0x003464e4: lw $a0, -28464($gp)
  // 0x003464e8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x003464ec: daddu $a2, $zero, $zero // 64-bit PS2
}
