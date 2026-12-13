// Tenchu Wrath of Heaven PS2 - FUN_00172050 size 64
int FUN_00172050(){
  // 0x00172050: addiu $v1, $zero, 2
  // 0x00172054: lui $at, 0x0050
  // 0x00172058: unknown op=0x28 raw=0xa0230ee4
  // 0x0017205c: lui $at, 0x0050
  // 0x00172060: unknown op=0x28 raw=0xa0200ee5
  // 0x00172064: lui $at, 0x0050
  // 0x00172068: unknown op=0x25 raw=0x94230ee8
  // 0x0017206c: lui $at, 0x0050
  // 0x00172070: unknown op=0x29 raw=0xa4230ee6
  // 0x00172074: jr $ra
  // 0x00172078: nop
  // 0x0017207c: nop
  // 0x00172080: addiu $sp, $sp, -32
  // 0x00172084: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00172088: VU/COP2 0x7fb00000
  // 0x0017208c: daddu $s0, $a0, $zero // 64-bit PS2
}
