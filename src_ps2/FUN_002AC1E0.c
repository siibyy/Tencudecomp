// Tenchu Wrath of Heaven PS2 - FUN_002AC1E0 size 64
int FUN_002AC1E0(){
  // 0x002ac1e0: addiu $sp, $sp, -32
  // 0x002ac1e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ac1e8: VU/COP2 0x7fb00000
  // 0x002ac1ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ac1f0: addiu $a1, $zero, 8
  // 0x002ac1f4: jal 0x0023c280
  // 0x002ac1f8: nop
  // 0x002ac1fc: addiu $v1, $zero, 9
  // 0x002ac200: sw $v1, 760($s0)
  // 0x002ac204: lui $v1, 0x2000
  // 0x002ac208: sw $v1, 792($s0)
  // 0x002ac20c: addiu $v1, $zero, 13
  // 0x002ac210: unknown op=0x29 raw=0xa60302f2
  // 0x002ac214: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002ac218: lq $s0, 0($sp) // PS2 128-bit
  // 0x002ac21c: addiu $sp, $sp, 32
}
