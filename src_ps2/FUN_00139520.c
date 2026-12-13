// Tenchu Wrath of Heaven PS2 - FUN_00139520 size 64
int FUN_00139520(){
  // 0x00139520: addiu $sp, $sp, -32
  // 0x00139524: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00139528: VU/COP2 0x7fb00000
  // 0x0013952c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00139530: addiu $v0, $zero, 16512
  // 0x00139534: sw $v0, 0($a1)
  // 0x00139538: sw $v0, 1288($a0)
  // 0x0013953c: addiu $v0, $zero, 35
  // 0x00139540: unknown op=0x29 raw=0xa48204f8
  // 0x00139544: addiu $v0, $zero, 40
  // 0x00139548: unknown op=0x29 raw=0xa48202f6
  // 0x0013954c: sw $zero, 1276($a0)
  // 0x00139550: lw $v0, 1264($a0)
  // 0x00139554: addiu $a0, $v0, 32
  // 0x00139558: addiu $a1, $s0, 32
  // 0x0013955c: jal 0x00152070
}
