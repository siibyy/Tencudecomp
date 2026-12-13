// Tenchu Wrath of Heaven PS2 - FUN_001D78F0 size 64
int FUN_001D78F0(){
  // 0x001d78f0: addiu $sp, $sp, -224
  // 0x001d78f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d78f8: VU/COP2 0x7fb10010
  // 0x001d78fc: VU/COP2 0x7fb00000
  // 0x001d7900: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001d7904: unknown op=0x21 raw=0x84830056
  // 0x001d7908: beq $v1, $zero, -> 0x001d7b24
  // 0x001d790c: nop
  // 0x001d7910: lw $v0, -28608($gp)
  // 0x001d7914: addiu $v0, $v0, 112
  // 0x001d7918: unknown op=0x36 raw=0xd8440000
  // 0x001d791c: unknown op=0x36 raw=0xd8450010
  // 0x001d7920: unknown op=0x36 raw=0xd8460020
  // 0x001d7924: unknown op=0x36 raw=0xd8470030
  // 0x001d7928: addiu $v0, $zero, 320
  // 0x001d792c: sw $v0, 192($sp)
}
