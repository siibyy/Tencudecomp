// Tenchu Wrath of Heaven PS2 - FUN_002E2EA0 size 64
int FUN_002E2EA0(){
  // 0x002e2ea0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002e2ea4: beq $zero, $zero, -> 0x002e2eec
  // 0x002e2ea8: nop
  // 0x002e2eac: sll $v1, $a1, 2
  // 0x002e2eb0: addu $v1, $v1, $a0
  // 0x002e2eb4: addiu $a3, $v1, 64
  // 0x002e2eb8: unknown op=0x31 raw=0xc4610040
  // 0x002e2ebc: addiu $a2, $v1, 80
  // 0x002e2ec0: unknown op=0x31 raw=0xc4600050
  // 0x002e2ec4: unknown op=0x11 raw=0x46000836
  // 0x002e2ec8: addiu $v1, $zero, 1
  // 0x002e2ecc: unknown op=0x11 raw=0x45000002
  // 0x002e2ed0: nop
  // 0x002e2ed4: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x002e2ed8: beq $v1, $zero, -> 0x002e2ee8
  // 0x002e2edc: nop
}
