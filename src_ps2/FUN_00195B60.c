// Tenchu Wrath of Heaven PS2 - FUN_00195B60 size 64
int FUN_00195B60(){
  // 0x00195b60: addiu $sp, $sp, -48
  // 0x00195b64: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00195b68: VU/COP2 0x7fb10010
  // 0x00195b6c: VU/COP2 0x7fb00000
  // 0x00195b70: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00195b74: lw $s1, 32($a0)
  // 0x00195b78: addiu $a0, $zero, 3
  // 0x00195b7c: addiu $a1, $zero, 1
  // 0x00195b80: jal 0x00240520
  // 0x00195b84: nop
  // 0x00195b88: unknown op=0x21 raw=0x8603002e
  // 0x00195b8c: beq $v1, $zero, -> 0x00195d30
  // 0x00195b90: nop
  // 0x00195b94: lw $a0, -28756($gp)
  // 0x00195b98: lui $v1, 0x0800
  // 0x00195b9c: unknown op=0x00 raw=0x00832024
}
