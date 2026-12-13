// Tenchu Wrath of Heaven PS2 - FUN_00288B60 size 64
int FUN_00288B60(){
  // 0x00288b60: addiu $sp, $sp, -32
  // 0x00288b64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00288b68: VU/COP2 0x7fb00000
  // 0x00288b6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00288b70: lw $a1, 792($a0)
  // 0x00288b74: lui $v1, 0x0800
  // 0x00288b78: unknown op=0x00 raw=0x00a31824
  // 0x00288b7c: bne $v1, $zero, -> 0x00288c5c
  // 0x00288b80: nop
  // 0x00288b84: andi $v1, $a1, 0x0200
  // 0x00288b88: bne $v1, $zero, -> 0x00288bc4
  // 0x00288b8c: nop
  // 0x00288b90: lw $v0, 808($s0)
  // 0x00288b94: unknown op=0x25 raw=0x94430002
  // 0x00288b98: addiu $v0, $zero, 3400
  // 0x00288b9c: bne $v1, $v0, -> 0x00288bb4
}
