// Tenchu Wrath of Heaven PS2 - FUN_002000A0 size 64
int FUN_002000A0(){
  // 0x002000a0: addiu $sp, $sp, -64
  // 0x002000a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002000a8: VU/COP2 0x7fb10010
  // 0x002000ac: VU/COP2 0x7fb00000
  // 0x002000b0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002000b4: lw $v0, 1264($a0)
  // 0x002000b8: addiu $a0, $sp, 48
  // 0x002000bc: addiu $a1, $v0, 160
  // 0x002000c0: addiu $a2, $zero, 9
  // 0x002000c4: jal 0x00269820
  // 0x002000c8: nop
  // 0x002000cc: lui $a0, 0x0020
  // 0x002000d0: addiu $a0, $a0, -1056
  // 0x002000d4: addiu $a1, $zero, 9300
  // 0x002000d8: addiu $a2, $zero, 208
  // 0x002000dc: lui $a3, 0x0047
}
