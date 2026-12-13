// Tenchu Wrath of Heaven PS2 - FUN_00254C90 size 64
int FUN_00254C90(){
  // 0x00254c90: addiu $sp, $sp, -32
  // 0x00254c94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00254c98: VU/COP2 0x7fb00000
  // 0x00254c9c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00254ca0: beq $zero, $zero, -> 0x00254ccc
  // 0x00254ca4: nop
  // 0x00254ca8: sll $v0, $s0, 1
  // 0x00254cac: addu $v0, $v0, $s0
  // 0x00254cb0: sll $v1, $v0, 4
  // 0x00254cb4: lui $v0, 0x0041
  // 0x00254cb8: addiu $v0, $v0, -1280
  // 0x00254cbc: addu $a0, $v0, $v1
  // 0x00254cc0: jal 0x0025e490
  // 0x00254cc4: nop
  // 0x00254cc8: addiu $s0, $s0, 1
  // 0x00254ccc: nop
}
