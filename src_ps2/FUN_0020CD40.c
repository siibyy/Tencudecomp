// Tenchu Wrath of Heaven PS2 - FUN_0020CD40 size 64
int FUN_0020CD40(){
  // 0x0020cd40: addiu $sp, $sp, -32
  // 0x0020cd44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0020cd48: VU/COP2 0x7fb00000
  // 0x0020cd4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0020cd50: lw $a0, 1264($a0)
  // 0x0020cd54: jal 0x002a52a0
  // 0x0020cd58: nop
  // 0x0020cd5c: lui $v1, 0x8000
  // 0x0020cd60: unknown op=0x00 raw=0x00431024
  // 0x0020cd64: bne $v0, $zero, -> 0x0020cd78
  // 0x0020cd68: nop
  // 0x0020cd6c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0020cd70: beq $zero, $zero, -> 0x0020cdb4
  // 0x0020cd74: nop
  // 0x0020cd78: lw $v0, 808($s0)
  // 0x0020cd7c: unknown op=0x31 raw=0xc4410050
}
