// Tenchu Wrath of Heaven PS2 - FUN_00190060 size 64
int FUN_00190060(){
  // 0x00190060: addiu $sp, $sp, -304
  // 0x00190064: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00190068: VU/COP2 0x7fb20020
  // 0x0019006c: VU/COP2 0x7fb10010
  // 0x00190070: VU/COP2 0x7fb00000
  // 0x00190074: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00190078: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0019007c: lw $v0, -28608($gp)
  // 0x00190080: addiu $v0, $v0, 112
  // 0x00190084: unknown op=0x36 raw=0xd8440000
  // 0x00190088: unknown op=0x36 raw=0xd8450010
  // 0x0019008c: unknown op=0x36 raw=0xd8460020
  // 0x00190090: unknown op=0x36 raw=0xd8470030
  // 0x00190094: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00190098: beq $zero, $zero, -> 0x00190184
  // 0x0019009c: nop
}
