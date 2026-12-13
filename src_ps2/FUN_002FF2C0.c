// Tenchu Wrath of Heaven PS2 - FUN_002FF2C0 size 64
int FUN_002FF2C0(){
  // 0x002ff2c0: addiu $sp, $sp, -16
  // 0x002ff2c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ff2c8: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002ff2cc: beq $zero, $zero, -> 0x002ff2ec
  // 0x002ff2d0: nop
  // 0x002ff2d4: sll $v1, $a0, 2
  // 0x002ff2d8: lui $v0, 0x0187
  // 0x002ff2dc: addiu $v0, $v0, 14480
  // 0x002ff2e0: addu $v0, $v0, $v1
  // 0x002ff2e4: sw $zero, 0($v0)
  // 0x002ff2e8: addiu $a0, $a0, 1
  // 0x002ff2ec: nop
  // 0x002ff2f0: unknown op=0x0a raw=0x28820010
  // 0x002ff2f4: bne $v0, $zero, -> 0x002ff2d4
  // 0x002ff2f8: nop
  // 0x002ff2fc: addiu $a0, $zero, 3
}
