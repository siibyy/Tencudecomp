// Tenchu Wrath of Heaven PS2 - FUN_00256BB0 size 64
int FUN_00256BB0(){
  // 0x00256bb0: addiu $sp, $sp, -32
  // 0x00256bb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00256bb8: VU/COP2 0x7fb00000
  // 0x00256bbc: lui $a0, 0x0025
  // 0x00256bc0: addiu $a0, $a0, 27408
  // 0x00256bc4: addiu $a1, $zero, 7000
  // 0x00256bc8: addiu $a2, $zero, 464
  // 0x00256bcc: lui $a3, 0x0047
  // 0x00256bd0: addiu $a3, $a3, 2864
  // 0x00256bd4: jal 0x002e37c0
  // 0x00256bd8: nop
  // 0x00256bdc: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00256be0: beq $s0, $zero, -> 0x00256c48
  // 0x00256be4: nop
  // 0x00256be8: unknown op=0x29 raw=0xa6000020
  // 0x00256bec: addiu $v0, $zero, 512
}
