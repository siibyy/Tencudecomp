// Tenchu Wrath of Heaven PS2 - FUN_0016A830 size 64
int FUN_0016A830(){
  // 0x0016a830: addiu $sp, $sp, -32
  // 0x0016a834: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0016a838: VU/COP2 0x7fb00000
  // 0x0016a83c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0016a840: lw $v0, -28060($gp)
  // 0x0016a844: unknown op=0x20 raw=0x80420034
  // 0x0016a848: unknown op=0x0a raw=0x28420006
  // 0x0016a84c: bne $v0, $zero, -> 0x0016a860
  // 0x0016a850: nop
  // 0x0016a854: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0016a858: beq $zero, $zero, -> 0x0016a8d8
  // 0x0016a85c: nop
  // 0x0016a860: lw $a0, 792($s0)
  // 0x0016a864: unknown op=0x24 raw=0x9203038a
  // 0x0016a868: andi $v0, $v1, 0x0008
  // 0x0016a86c: beq $v0, $zero, -> 0x0016a880
}
