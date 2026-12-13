// Tenchu Wrath of Heaven PS2 - FUN_002D2BC0 size 64
int FUN_002D2BC0(){
  // 0x002d2bc0: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x002d2bc4: beq $zero, $zero, -> 0x002d2bf4
  // 0x002d2bc8: nop
  // 0x002d2bcc: addiu $a2, $a1, -10000
  // 0x002d2bd0: lui $v0, 0x0187
  // 0x002d2bd4: addiu $v0, $v0, 9432
  // 0x002d2bd8: addu $v1, $v0, $v1
  // 0x002d2bdc: sll $v0, $a3, 2
  // 0x002d2be0: addu $v0, $v0, $v1
  // 0x002d2be4: unknown op=0x21 raw=0x84420000
  // 0x002d2be8: beq $a2, $v0, -> 0x002d2c20
  // 0x002d2bec: nop
  // 0x002d2bf0: addiu $a3, $a3, 1
  // 0x002d2bf4: nop
  // 0x002d2bf8: sll $v0, $a0, 3
  // 0x002d2bfc: unknown op=0x00 raw=0x00441023
}
