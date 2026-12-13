// Tenchu Wrath of Heaven PS2 - FUN_003280A0 size 64
int FUN_003280A0(){
  // 0x003280a0: addiu $sp, $sp, -256
  // 0x003280a4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003280a8: VU/COP2 0x7fb30030
  // 0x003280ac: VU/COP2 0x7fb20020
  // 0x003280b0: VU/COP2 0x7fb10010
  // 0x003280b4: VU/COP2 0x7fb00000
  // 0x003280b8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x003280bc: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x003280c0: lw $v1, -28608($gp)
  // 0x003280c4: addiu $v1, $v1, 112
  // 0x003280c8: unknown op=0x36 raw=0xd8640000
  // 0x003280cc: unknown op=0x36 raw=0xd8650010
  // 0x003280d0: unknown op=0x36 raw=0xd8660020
  // 0x003280d4: unknown op=0x36 raw=0xd8670030
  // 0x003280d8: addiu $v1, $zero, 320
  // 0x003280dc: sw $v1, 224($sp)
}
