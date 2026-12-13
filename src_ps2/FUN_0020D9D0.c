// Tenchu Wrath of Heaven PS2 - FUN_0020D9D0 size 64
int FUN_0020D9D0(){
  // 0x0020d9d0: addiu $sp, $sp, -32
  // 0x0020d9d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0020d9d8: VU/COP2 0x7fb00000
  // 0x0020d9dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0020d9e0: lw $v0, -28060($gp)
  // 0x0020d9e4: unknown op=0x20 raw=0x80420034
  // 0x0020d9e8: unknown op=0x0a raw=0x28420006
  // 0x0020d9ec: bne $v0, $zero, -> 0x0020da00
  // 0x0020d9f0: nop
  // 0x0020d9f4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0020d9f8: beq $zero, $zero, -> 0x0020da50
  // 0x0020d9fc: nop
  // 0x0020da00: unknown op=0x21 raw=0x8604039e
  // 0x0020da04: addiu $a1, $s0, 1840
  // 0x0020da08: jal 0x002d28e0
  // 0x0020da0c: nop
}
