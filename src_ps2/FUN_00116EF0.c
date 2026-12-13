// Tenchu Wrath of Heaven PS2 - FUN_00116EF0 size 64
int FUN_00116EF0(){
  // 0x00116ef0: daddu $t0, $a0, $zero // 64-bit PS2
  // 0x00116ef4: addiu $v1, $zero, 112
  // 0x00116ef8: addiu $a0, $zero, 28
  // 0x00116efc: MMI PS2 0x71031818
  // 0x00116f00: unknown op=0x00 raw=0x00a42018
  // 0x00116f04: addiu $sp, $sp, -48
  // 0x00116f08: lui $v0, 0x0050
  // 0x00116f0c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00116f10: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00116f14: addiu $v0, $v0, -7984
  // 0x00116f18: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00116f1c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00116f20: addu $a0, $a0, $v1
  // 0x00116f24: addu $v0, $v0, $a0
  // 0x00116f28: lw $v1, 16($v0)
  // 0x00116f2c: beq $v1, $zero, -> 0x00117010
}
