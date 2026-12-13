// Tenchu Wrath of Heaven PS2 - FUN_00141310 size 64
int FUN_00141310(){
  // 0x00141310: addiu $sp, $sp, -32
  // 0x00141314: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00141318: VU/COP2 0x7fb00000
  // 0x0014131c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00141320: addiu $v0, $zero, 128
  // 0x00141324: sw $v0, 0($a1)
  // 0x00141328: sw $v0, 1288($a0)
  // 0x0014132c: addiu $v0, $zero, 35
  // 0x00141330: unknown op=0x29 raw=0xa48204f8
  // 0x00141334: sw $zero, 1276($a0)
  // 0x00141338: lw $v0, 1264($a0)
  // 0x0014133c: addiu $a0, $v0, 32
  // 0x00141340: addiu $a1, $s0, 32
  // 0x00141344: jal 0x00152070
  // 0x00141348: nop
  // 0x0014134c: unknown op=0x39 raw=0xe6000124
}
