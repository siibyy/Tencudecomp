// Tenchu Wrath of Heaven PS2 - FUN_0034CD80 size 64
int FUN_0034CD80(){
  // 0x0034cd80: addiu $sp, $sp, -96
  // 0x0034cd84: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0034cd88: VU/COP2 0x7fb30030
  // 0x0034cd8c: VU/COP2 0x7fb20020
  // 0x0034cd90: VU/COP2 0x7fb10010
  // 0x0034cd94: VU/COP2 0x7fb00000
  // 0x0034cd98: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0034cd9c: ori $v1, $zero, 0x9a40
  // 0x0034cda0: addu $v1, $a0, $v1
  // 0x0034cda4: sw $zero, 0($v1)
  // 0x0034cda8: sw $zero, 28208($a0)
  // 0x0034cdac: lui $v1, 0xc629
  // 0x0034cdb0: ori $a0, $v1, 0x3800
  // 0x0034cdb4: lui $v1, 0xc28c
  // 0x0034cdb8: sw $v1, 84($sp)
  // 0x0034cdbc: addiu $s3, $sp, 88
}
