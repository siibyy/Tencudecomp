// Tenchu Wrath of Heaven PS2 - FUN_00199F60 size 64
int FUN_00199F60(){
  // 0x00199f60: addiu $sp, $sp, -64
  // 0x00199f64: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00199f68: VU/COP2 0x7fb20020
  // 0x00199f6c: VU/COP2 0x7fb10010
  // 0x00199f70: VU/COP2 0x7fb00000
  // 0x00199f74: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00199f78: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00199f7c: lw $v1, -28756($gp)
  // 0x00199f80: lui $v0, 0x0400
  // 0x00199f84: unknown op=0x00 raw=0x00621024
  // 0x00199f88: beq $v0, $zero, -> 0x00199fac
  // 0x00199f8c: nop
  // 0x00199f90: unknown op=0x21 raw=0x87828e70
  // 0x00199f94: unknown op=0x0a raw=0x28420002
  // 0x00199f98: bne $v0, $zero, -> 0x00199fac
  // 0x00199f9c: nop
}
