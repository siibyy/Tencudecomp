// Tenchu Wrath of Heaven PS2 - FUN_001C8650 size 64
int FUN_001C8650(){
  // 0x001c8650: addiu $sp, $sp, -64
  // 0x001c8654: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c8658: VU/COP2 0x7fb10010
  // 0x001c865c: VU/COP2 0x7fb00000
  // 0x001c8660: lui $a0, 0x001d
  // 0x001c8664: addiu $a0, $a0, -30704
  // 0x001c8668: addiu $a1, $zero, 23000
  // 0x001c866c: addiu $a2, $zero, 1040
  // 0x001c8670: lui $a3, 0x0047
  // 0x001c8674: addiu $a3, $a3, -2240
  // 0x001c8678: jal 0x002e37c0
  // 0x001c867c: nop
  // 0x001c8680: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001c8684: lui $v1, 0x001d
  // 0x001c8688: addiu $v1, $v1, -28976
  // 0x001c868c: sw $v1, 4($v0)
}
