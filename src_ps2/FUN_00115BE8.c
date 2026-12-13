// Tenchu Wrath of Heaven PS2 - FUN_00115BE8 size 64
int FUN_00115BE8(){
  // 0x00115be8: COP0 0x40026000 // TLB/MMU PS2
  // 0x00115bec: lui $v1, 0x0001
  // 0x00115bf0: and $v0, $v0, $v1
  // 0x00115bf4: COP0 0x42000038 // TLB/MMU PS2
  // 0x00115bf8: jr $ra
  // 0x00115bfc: sltu $v0, $zero, $v0
  // 0x00115c00: addiu $sp, $sp, -80
  // 0x00115c04: addiu $v0, $zero, 1
  // 0x00115c08: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00115c0c: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00115c10: sw $v0, 40($sp)
  // 0x00115c14: sw $v0, 4($sp)
  // 0x00115c18: sw $v0, 8($sp)
  // 0x00115c1c: jal 0x0010cf60
  // 0x00115c20: sw $v0, 36($sp)
  // 0x00115c24: lui $v1, 0x0038
}
