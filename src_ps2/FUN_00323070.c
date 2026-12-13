// Tenchu Wrath of Heaven PS2 - FUN_00323070 size 64
int FUN_00323070(){
  // 0x00323070: addiu $sp, $sp, -64
  // 0x00323074: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00323078: VU/COP2 0x7fb20020
  // 0x0032307c: VU/COP2 0x7fb10010
  // 0x00323080: VU/COP2 0x7fb00000
  // 0x00323084: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00323088: addiu $s0, $zero, 1
  // 0x0032308c: lw $a0, -28464($gp)
  // 0x00323090: jal 0x002b5e30
  // 0x00323094: nop
  // 0x00323098: sw $v0, -28464($gp)
  // 0x0032309c: lw $a0, -28464($gp)
  // 0x003230a0: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x003230a4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x003230a8: jal 0x002b7550
  // 0x003230ac: nop
}
