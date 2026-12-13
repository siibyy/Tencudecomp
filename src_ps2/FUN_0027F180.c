// Tenchu Wrath of Heaven PS2 - FUN_0027F180 size 64
int FUN_0027F180(){
  // 0x0027f180: addiu $sp, $sp, -288
  // 0x0027f184: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0027f188: VU/COP2 0x7fb00000
  // 0x0027f18c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0027f190: lw $v1, 800($a0)
  // 0x0027f194: addiu $v0, $zero, 62
  // 0x0027f198: beq $v1, $v0, -> 0x0027f1ac
  // 0x0027f19c: nop
  // 0x0027f1a0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0027f1a4: beq $zero, $zero, -> 0x0027f2e0
  // 0x0027f1a8: nop
  // 0x0027f1ac: unknown op=0x24 raw=0x9202038b
  // 0x0027f1b0: sll $v1, $v0, 1
  // 0x0027f1b4: lui $v0, 0x0164
  // 0x0027f1b8: addiu $v0, $v0, -23552
  // 0x0027f1bc: addu $v0, $v0, $v1
}
