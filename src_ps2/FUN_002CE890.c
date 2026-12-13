// Tenchu Wrath of Heaven PS2 - FUN_002CE890 size 64
int FUN_002CE890(){
  // 0x002ce890: addiu $sp, $sp, -144
  // 0x002ce894: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ce898: ori $v0, $zero, 0xffff
  // 0x002ce89c: unknown op=0x29 raw=0xa782900c
  // 0x002ce8a0: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002ce8a4: beq $zero, $zero, -> 0x002ce8c4
  // 0x002ce8a8: nop
  // 0x002ce8ac: sll $v1, $a0, 2
  // 0x002ce8b0: lui $v0, 0x0187
  // 0x002ce8b4: addiu $v0, $v0, 1984
  // 0x002ce8b8: addu $v0, $v0, $v1
  // 0x002ce8bc: sw $zero, 0($v0)
  // 0x002ce8c0: addiu $a0, $a0, 1
  // 0x002ce8c4: nop
  // 0x002ce8c8: unknown op=0x0a raw=0x28820010
  // 0x002ce8cc: bne $v0, $zero, -> 0x002ce8ac
}
