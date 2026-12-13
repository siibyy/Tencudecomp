// Tenchu Wrath of Heaven PS2 - FUN_0013D320 size 64
int FUN_0013D320(){
  // 0x0013d320: addiu $sp, $sp, -32
  // 0x0013d324: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0013d328: VU/COP2 0x7fb00000
  // 0x0013d32c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0013d330: addiu $v0, $zero, 136
  // 0x0013d334: sw $v0, 0($a1)
  // 0x0013d338: sw $v0, 1288($a0)
  // 0x0013d33c: addiu $v0, $zero, 35
  // 0x0013d340: unknown op=0x29 raw=0xa48204f8
  // 0x0013d344: sw $zero, 1276($a0)
  // 0x0013d348: lw $v0, 1264($a0)
  // 0x0013d34c: addiu $a0, $v0, 32
  // 0x0013d350: addiu $a1, $s0, 32
  // 0x0013d354: jal 0x00152070
  // 0x0013d358: nop
  // 0x0013d35c: unknown op=0x39 raw=0xe6000124
}
