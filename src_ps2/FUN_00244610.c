// Tenchu Wrath of Heaven PS2 - FUN_00244610 size 64
int FUN_00244610(){
  // 0x00244610: addiu $sp, $sp, -128
  // 0x00244614: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00244618: VU/COP2 0x7fb40040
  // 0x0024461c: VU/COP2 0x7fb30030
  // 0x00244620: VU/COP2 0x7fb20020
  // 0x00244624: VU/COP2 0x7fb10010
  // 0x00244628: VU/COP2 0x7fb00000
  // 0x0024462c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00244630: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00244634: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00244638: lui $s1, 0x0067
  // 0x0024463c: addiu $s1, $s1, 2000
  // 0x00244640: lui $v0, 0x5015
  // 0x00244644: ori $v0, $v0, 0x02f9
  // 0x00244648: sw $v0, 116($sp)
  // 0x0024464c: sw $v0, 112($sp)
}
