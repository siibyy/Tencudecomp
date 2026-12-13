// Tenchu Wrath of Heaven PS2 - FUN_00263BF0 size 64
int FUN_00263BF0(){
  // 0x00263bf0: addiu $sp, $sp, -80
  // 0x00263bf4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00263bf8: VU/COP2 0x7fb30030
  // 0x00263bfc: VU/COP2 0x7fb20020
  // 0x00263c00: VU/COP2 0x7fb10010
  // 0x00263c04: VU/COP2 0x7fb00000
  // 0x00263c08: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00263c0c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00263c10: sll $v0, $a1, 4
  // 0x00263c14: addu $v0, $v0, $a1
  // 0x00263c18: sll $s0, $v0, 4
  // 0x00263c1c: lui $v0, 0x0187
  // 0x00263c20: addiu $v0, $v0, -28260
  // 0x00263c24: addu $s1, $v0, $s0
  // 0x00263c28: lw $v1, 0($s1)
  // 0x00263c2c: lui $v0, 0x0001
}
