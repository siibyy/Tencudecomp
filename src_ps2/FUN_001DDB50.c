// Tenchu Wrath of Heaven PS2 - FUN_001DDB50 size 64
int FUN_001DDB50(){
  // 0x001ddb50: addiu $sp, $sp, -64
  // 0x001ddb54: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001ddb58: VU/COP2 0x7fb20020
  // 0x001ddb5c: VU/COP2 0x7fb10010
  // 0x001ddb60: VU/COP2 0x7fb00000
  // 0x001ddb64: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001ddb68: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001ddb6c: unknown op=0x21 raw=0x84a40044
  // 0x001ddb70: addiu $v1, $zero, 1
  // 0x001ddb74: beq $a0, $v1, -> 0x001ddc4c
  // 0x001ddb78: nop
  // 0x001ddb7c: beq $a0, $zero, -> 0x001ddb8c
  // 0x001ddb80: nop
  // 0x001ddb84: beq $zero, $zero, -> 0x001ddd10
  // 0x001ddb88: nop
  // 0x001ddb8c: daddu $s0, $zero, $zero // 64-bit PS2
}
