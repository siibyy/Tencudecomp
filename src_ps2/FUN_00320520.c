// Tenchu Wrath of Heaven PS2 - FUN_00320520 size 64
int FUN_00320520(){
  // 0x00320520: addiu $sp, $sp, -64
  // 0x00320524: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00320528: VU/COP2 0x7fb10010
  // 0x0032052c: VU/COP2 0x7fb00000
  // 0x00320530: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00320534: lui $v0, 0x40a0
  // 0x00320538: sw $v0, 76($a0)
  // 0x0032053c: sw $zero, 148($a0)
  // 0x00320540: lw $s0, 1156($a0)
  // 0x00320544: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00320548: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x0032054c: jal 0x002367a0
  // 0x00320550: nop
  // 0x00320554: unknown op=0x28 raw=0xa20006f4
  // 0x00320558: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0032055c: unknown op=0x11 raw=0x46000306
}
