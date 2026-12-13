// Tenchu Wrath of Heaven PS2 - FUN_0030C0F0 size 64
int FUN_0030C0F0(){
  // 0x0030c0f0: addiu $sp, $sp, -16
  // 0x0030c0f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0030c0f8: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x0030c0fc: unknown op=0x21 raw=0x8488002e
  // 0x0030c100: unknown op=0x0a raw=0x2901000a
  // 0x0030c104: bne $at, $zero, -> 0x0030c118
  // 0x0030c108: nop
  // 0x0030c10c: addiu $a3, $zero, 17
  // 0x0030c110: bne $t0, $a3, -> 0x0030c330
  // 0x0030c114: nop
  // 0x0030c118: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x0030c11c: beq $zero, $zero, -> 0x0030c234
  // 0x0030c120: nop
  // 0x0030c124: unknown op=0x21 raw=0x8486002e
  // 0x0030c128: addiu $a1, $zero, 17
  // 0x0030c12c: bne $a2, $a1, -> 0x0030c138
}
