// Tenchu Wrath of Heaven PS2 - FUN_002A45B0 size 64
int FUN_002A45B0(){
  // 0x002a45b0: addiu $sp, $sp, -32
  // 0x002a45b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002a45b8: VU/COP2 0x7fb00000
  // 0x002a45bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002a45c0: bne $s0, $zero, -> 0x002a45d4
  // 0x002a45c4: nop
  // 0x002a45c8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002a45cc: beq $zero, $zero, -> 0x002a4778
  // 0x002a45d0: nop
  // 0x002a45d4: unknown op=0x21 raw=0x87829280
  // 0x002a45d8: beq $v0, $zero, -> 0x002a45ec
  // 0x002a45dc: nop
  // 0x002a45e0: addiu $v0, $zero, 7
  // 0x002a45e4: beq $zero, $zero, -> 0x002a4778
  // 0x002a45e8: nop
  // 0x002a45ec: lw $v1, 792($s0)
}
