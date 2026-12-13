// Tenchu Wrath of Heaven PS2 - FUN_0012F900 size 64
int FUN_0012F900(){
  // 0x0012f900: addiu $sp, $sp, -96
  // 0x0012f904: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0012f908: VU/COP2 0x7fb00000
  // 0x0012f90c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0012f910: addiu $a3, $sp, 64
  // 0x0012f914: lq $t0, 48($a0) // PS2 128-bit
  // 0x0012f918: VU/COP2 0x7ce80000
  // 0x0012f91c: lui $v0, 0x3f80
  // 0x0012f920: sw $v0, 76($sp)
  // 0x0012f924: lui $v0, 0x0164
  // 0x0012f928: addiu $v0, $v0, -20976
  // 0x0012f92c: unknown op=0x36 raw=0xd8440000
  // 0x0012f930: unknown op=0x36 raw=0xd8450010
  // 0x0012f934: unknown op=0x36 raw=0xd8460020
  // 0x0012f938: unknown op=0x36 raw=0xd8470030
  // 0x0012f93c: lui $a0, 0x0164
}
