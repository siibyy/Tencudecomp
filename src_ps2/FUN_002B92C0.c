// Tenchu Wrath of Heaven PS2 - FUN_002B92C0 size 64
int FUN_002B92C0(){
  // 0x002b92c0: addiu $sp, $sp, -80
  // 0x002b92c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002b92c8: VU/COP2 0x7fb30030
  // 0x002b92cc: VU/COP2 0x7fb20020
  // 0x002b92d0: VU/COP2 0x7fb10010
  // 0x002b92d4: VU/COP2 0x7fb00000
  // 0x002b92d8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002b92dc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002b92e0: addiu $s1, $zero, 20
  // 0x002b92e4: lw $v1, -27900($gp)
  // 0x002b92e8: addiu $v0, $zero, 2
  // 0x002b92ec: beq $v1, $v0, -> 0x002b9338
  // 0x002b92f0: nop
  // 0x002b92f4: beq $v1, $zero, -> 0x002b9314
  // 0x002b92f8: nop
  // 0x002b92fc: addiu $v0, $zero, 1
}
