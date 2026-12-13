// Tenchu Wrath of Heaven PS2 - FUN_001A9D50 size 64
int FUN_001A9D50(){
  // 0x001a9d50: addiu $sp, $sp, -240
  // 0x001a9d54: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a9d58: VU/COP2 0x7fb20020
  // 0x001a9d5c: VU/COP2 0x7fb10010
  // 0x001a9d60: VU/COP2 0x7fb00000
  // 0x001a9d64: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001a9d68: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001a9d6c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001a9d70: beq $zero, $zero, -> 0x001a9eb4
  // 0x001a9d74: nop
  // 0x001a9d78: sll $v1, $s0, 1
  // 0x001a9d7c: addu $v1, $v1, $s2
  // 0x001a9d80: unknown op=0x21 raw=0x84630260
  // 0x001a9d84: beq $v1, $zero, -> 0x001a9eac
  // 0x001a9d88: nop
  // 0x001a9d8c: lw $v0, -28608($gp)
}
