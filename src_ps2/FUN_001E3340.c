// Tenchu Wrath of Heaven PS2 - FUN_001E3340 size 64
int FUN_001E3340(){
  // 0x001e3340: addiu $sp, $sp, -32
  // 0x001e3344: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e3348: VU/COP2 0x7fb00000
  // 0x001e334c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e3350: addiu $a1, $s0, 80
  // 0x001e3354: jal 0x001e23c0
  // 0x001e3358: nop
  // 0x001e335c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001e3360: addiu $a1, $s0, 1808
  // 0x001e3364: jal 0x001e2b90
  // 0x001e3368: nop
  // 0x001e336c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001e3370: lq $s0, 0($sp) // PS2 128-bit
  // 0x001e3374: addiu $sp, $sp, 32
  // 0x001e3378: jr $ra
  // 0x001e337c: nop
}
