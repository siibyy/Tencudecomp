// Tenchu Wrath of Heaven PS2 - FUN_0018BE60 size 64
int FUN_0018BE60(){
  // 0x0018be60: addiu $sp, $sp, -32
  // 0x0018be64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0018be68: VU/COP2 0x7fb00000
  // 0x0018be6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018be70: lui $a0, 0x0019
  // 0x0018be74: addiu $a0, $a0, -16704
  // 0x0018be78: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0018be7c: addiu $a2, $zero, 56
  // 0x0018be80: lui $a3, 0x0047
  // 0x0018be84: addiu $a3, $a3, -3464
  // 0x0018be88: jal 0x002e37c0
  // 0x0018be8c: nop
  // 0x0018be90: beq $v0, $zero, -> 0x0018beac
  // 0x0018be94: nop
  // 0x0018be98: sw $s0, 48($v0)
  // 0x0018be9c: unknown op=0x29 raw=0xa4400034
}
