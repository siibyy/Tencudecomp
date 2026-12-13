// Tenchu Wrath of Heaven PS2 - FUN_00369810 size 64
int FUN_00369810(){
  // 0x00369810: addiu $sp, $sp, -32
  // 0x00369814: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00369818: VU/COP2 0x7fb00000
  // 0x0036981c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00369820: addiu $v0, $zero, 128
  // 0x00369824: sw $v0, 0($a1)
  // 0x00369828: sw $v0, 1288($a0)
  // 0x0036982c: unknown op=0x29 raw=0xa48002f6
  // 0x00369830: addiu $v0, $zero, 35
  // 0x00369834: unknown op=0x29 raw=0xa48204f8
  // 0x00369838: sw $zero, 1276($a0)
  // 0x0036983c: lw $v0, 1264($a0)
  // 0x00369840: addiu $a0, $v0, 32
  // 0x00369844: addiu $a1, $s0, 32
  // 0x00369848: jal 0x00152070
  // 0x0036984c: nop
}
