// Tenchu Wrath of Heaven PS2 - FUN_0020F310 size 64
int FUN_0020F310(){
  // 0x0020f310: addiu $sp, $sp, -80
  // 0x0020f314: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0020f318: VU/COP2 0x7fb30030
  // 0x0020f31c: VU/COP2 0x7fb20020
  // 0x0020f320: VU/COP2 0x7fb10010
  // 0x0020f324: VU/COP2 0x7fb00000
  // 0x0020f328: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0020f32c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0020f330: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0020f334: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0020f338: unknown op=0x21 raw=0x87829004
  // 0x0020f33c: sll $v1, $v0, 2
  // 0x0020f340: lui $v0, 0x003b
  // 0x0020f344: addiu $v0, $v0, -1824
  // 0x0020f348: addu $v0, $v0, $v1
  // 0x0020f34c: lw $s0, 0($v0)
}
