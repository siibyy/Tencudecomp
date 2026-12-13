// Tenchu Wrath of Heaven PS2 - FUN_002E8070 size 64
int FUN_002E8070(){
  // 0x002e8070: addiu $sp, $sp, -64
  // 0x002e8074: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e8078: VU/COP2 0x7fb20020
  // 0x002e807c: VU/COP2 0x7fb10010
  // 0x002e8080: VU/COP2 0x7fb00000
  // 0x002e8084: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002e8088: jal 0x002e7aa0
  // 0x002e808c: nop
  // 0x002e8090: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x002e8094: lui $v0, 0x0164
  // 0x002e8098: addiu $v0, $v0, -20976
  // 0x002e809c: unknown op=0x36 raw=0xd8440000
  // 0x002e80a0: unknown op=0x36 raw=0xd8450010
  // 0x002e80a4: unknown op=0x36 raw=0xd8460020
  // 0x002e80a8: unknown op=0x36 raw=0xd8470030
  // 0x002e80ac: daddu $s1, $zero, $zero // 64-bit PS2
}
