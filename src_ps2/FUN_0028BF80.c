// Tenchu Wrath of Heaven PS2 - FUN_0028BF80 size 64
int FUN_0028BF80(){
  // 0x0028bf80: addiu $sp, $sp, -32
  // 0x0028bf84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028bf88: VU/COP2 0x7fb00000
  // 0x0028bf8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028bf90: jal 0x0028bb20
  // 0x0028bf94: nop
  // 0x0028bf98: bne $v0, $zero, -> 0x0028bfac
  // 0x0028bf9c: nop
  // 0x0028bfa0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0028bfa4: beq $zero, $zero, -> 0x0028c050
  // 0x0028bfa8: nop
  // 0x0028bfac: addiu $a0, $s0, 640
  // 0x0028bfb0: lw $v0, 160($s0)
  // 0x0028bfb4: andi $v0, $v0, 0x8800
  // 0x0028bfb8: beq $v0, $zero, -> 0x0028bfcc
  // 0x0028bfbc: nop
}
