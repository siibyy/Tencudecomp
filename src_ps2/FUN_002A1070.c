// Tenchu Wrath of Heaven PS2 - FUN_002A1070 size 64
int FUN_002A1070(){
  // 0x002a1070: addiu $sp, $sp, -16
  // 0x002a1074: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002a1078: sll $v1, $a0, 2
  // 0x002a107c: addiu $v0, $gp, -28048
  // 0x002a1080: addu $v0, $v0, $v1
  // 0x002a1084: lw $a0, 0($v0)
  // 0x002a1088: jal 0x002a0ac0
  // 0x002a108c: nop
  // 0x002a1090: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002a1094: addiu $sp, $sp, 16
  // 0x002a1098: jr $ra
  // 0x002a109c: nop
  // 0x002a10a0: addiu $sp, $sp, -176
  // 0x002a10a4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002a10a8: VU/COP2 0x7fb30030
  // 0x002a10ac: VU/COP2 0x7fb20020
}
