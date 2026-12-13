// Tenchu Wrath of Heaven PS2 - FUN_001EAE70 size 64
int FUN_001EAE70(){
  // 0x001eae70: addiu $sp, $sp, -48
  // 0x001eae74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001eae78: VU/COP2 0x7fb10010
  // 0x001eae7c: VU/COP2 0x7fb00000
  // 0x001eae80: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001eae84: lw $v0, 1224($a0)
  // 0x001eae88: andi $v0, $v0, 0x8000
  // 0x001eae8c: beq $v0, $zero, -> 0x001eaeb0
  // 0x001eae90: nop
  // 0x001eae94: unknown op=0x21 raw=0x862604b8
  // 0x001eae98: jal 0x0023bf20
  // 0x001eae9c: nop
  // 0x001eaea0: addiu $s0, $zero, 1
  // 0x001eaea4: daddu $a2, $s0, $zero // 64-bit PS2
  // 0x001eaea8: beq $zero, $zero, -> 0x001eaecc
  // 0x001eaeac: nop
}
