// Tenchu Wrath of Heaven PS2 - FUN_002AB580 size 64
int FUN_002AB580(){
  // 0x002ab580: addiu $sp, $sp, -32
  // 0x002ab584: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ab588: VU/COP2 0x7fb00000
  // 0x002ab58c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ab590: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x002ab594: jal 0x00318dc0
  // 0x002ab598: nop
