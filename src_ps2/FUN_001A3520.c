// Tenchu Wrath of Heaven PS2 - FUN_001A3520 size 64
int FUN_001A3520(){
  // 0x001a3520: addiu $sp, $sp, -336
  // 0x001a3524: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001a3528: VU/COP2 0x7fb40040
  // 0x001a352c: VU/COP2 0x7fb30030
  // 0x001a3530: VU/COP2 0x7fb20020
  // 0x001a3534: VU/COP2 0x7fb10010
  // 0x001a3538: VU/COP2 0x7fb00000
  // 0x001a353c: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x001a3540: lw $v1, -28608($gp)
  // 0x001a3544: addiu $v1, $v1, 112
  // 0x001a3548: unknown op=0x36 raw=0xd8640000
  // 0x001a354c: unknown op=0x36 raw=0xd8650010
  // 0x001a3550: unknown op=0x36 raw=0xd8660020
  // 0x001a3554: unknown op=0x36 raw=0xd8670030
  // 0x001a3558: addiu $v1, $zero, 320
  // 0x001a355c: sw $v1, 240($sp)
}
