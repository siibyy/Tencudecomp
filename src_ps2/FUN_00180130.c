// Tenchu Wrath of Heaven PS2 - FUN_00180130 size 64
int FUN_00180130(){
  // 0x00180130: addiu $sp, $sp, -16
  // 0x00180134: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00180138: lui $a0, 0x0018
  // 0x0018013c: addiu $a0, $a0, 416
  // 0x00180140: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00180144: addiu $a2, $zero, 40
  // 0x00180148: lui $a3, 0x0047
  // 0x0018014c: addiu $a3, $a3, -3664
  // 0x00180150: jal 0x002e37c0
  // 0x00180154: nop
  // 0x00180158: beq $v0, $zero, -> 0x00180184
  // 0x0018015c: nop
  // 0x00180160: lui $at, 0x0050
  // 0x00180164: unknown op=0x20 raw=0x80230e61
  // 0x00180168: unknown op=0x28 raw=0xa0430020
  // 0x0018016c: lui $at, 0x0050
}
