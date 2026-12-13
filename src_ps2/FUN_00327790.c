// Tenchu Wrath of Heaven PS2 - FUN_00327790 size 64
int FUN_00327790(){
  // 0x00327790: addiu $sp, $sp, -80
  // 0x00327794: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00327798: VU/COP2 0x7fb30030
  // 0x0032779c: VU/COP2 0x7fb20020
  // 0x003277a0: VU/COP2 0x7fb10010
  // 0x003277a4: VU/COP2 0x7fb00000
  // 0x003277a8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003277ac: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003277b0: addiu $s0, $zero, 1
  // 0x003277b4: lw $a0, -28464($gp)
  // 0x003277b8: jal 0x002b5e30
  // 0x003277bc: nop
  // 0x003277c0: sw $v0, -28464($gp)
  // 0x003277c4: lw $a0, -28464($gp)
  // 0x003277c8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x003277cc: daddu $a2, $zero, $zero // 64-bit PS2
}
