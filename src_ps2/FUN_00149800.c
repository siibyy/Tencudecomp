// Tenchu Wrath of Heaven PS2 - FUN_00149800 size 64
int FUN_00149800(){
  // 0x00149800: addiu $sp, $sp, -32
  // 0x00149804: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00149808: VU/COP2 0x7fb00000
  // 0x0014980c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00149810: addiu $v0, $zero, 128
  // 0x00149814: sw $v0, 0($a1)
  // 0x00149818: sw $v0, 1288($a0)
  // 0x0014981c: addiu $v0, $zero, 35
  // 0x00149820: unknown op=0x29 raw=0xa48204f8
  // 0x00149824: sw $zero, 1276($a0)
  // 0x00149828: lw $v0, 1264($a0)
  // 0x0014982c: addiu $a0, $v0, 32
  // 0x00149830: addiu $a1, $s0, 32
  // 0x00149834: jal 0x00152070
  // 0x00149838: nop
  // 0x0014983c: unknown op=0x39 raw=0xe6000124
}
