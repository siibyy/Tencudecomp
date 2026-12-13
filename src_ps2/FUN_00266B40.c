// Tenchu Wrath of Heaven PS2 - FUN_00266B40 size 64
int FUN_00266B40(){
  // 0x00266b40: addiu $sp, $sp, -32
  // 0x00266b44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00266b48: VU/COP2 0x7fb00000
  // 0x00266b4c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00266b50: beq $zero, $zero, -> 0x00266b84
  // 0x00266b54: nop
  // 0x00266b58: sll $v0, $s0, 1
  // 0x00266b5c: addu $v0, $v0, $s0
  // 0x00266b60: sll $v1, $v0, 5
  // 0x00266b64: lui $v0, 0x0187
  // 0x00266b68: addiu $v0, $v0, -240
  // 0x00266b6c: addu $a0, $v0, $v1
  // 0x00266b70: addiu $a1, $zero, -1
  // 0x00266b74: addiu $a2, $zero, 1
  // 0x00266b78: jal 0x002e5f10
  // 0x00266b7c: nop
}
