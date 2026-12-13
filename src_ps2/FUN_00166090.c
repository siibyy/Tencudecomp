// Tenchu Wrath of Heaven PS2 - FUN_00166090 size 64
int FUN_00166090(){
  // 0x00166090: addiu $sp, $sp, -32
  // 0x00166094: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00166098: VU/COP2 0x7fb00000
  // 0x0016609c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001660a0: unknown op=0x25 raw=0x9485054c
  // 0x001660a4: addiu $v1, $zero, 10033
  // 0x001660a8: beq $a1, $v1, -> 0x0016684c
  // 0x001660ac: nop
  // 0x001660b0: addiu $v1, $zero, 10047
  // 0x001660b4: beq $a1, $v1, -> 0x00166774
  // 0x001660b8: nop
  // 0x001660bc: addiu $v1, $zero, 10032
  // 0x001660c0: beq $a1, $v1, -> 0x0016669c
  // 0x001660c4: nop
  // 0x001660c8: addiu $v1, $zero, 10040
  // 0x001660cc: beq $a1, $v1, -> 0x00166638
}
