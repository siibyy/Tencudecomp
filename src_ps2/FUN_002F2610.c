// Tenchu Wrath of Heaven PS2 - FUN_002F2610 size 64
int FUN_002F2610(){
  // 0x002f2610: addiu $sp, $sp, -32
  // 0x002f2614: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f2618: VU/COP2 0x7fb00000
  // 0x002f261c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002f2620: lui $at, 0x0187
  // 0x002f2624: sw $zero, 10824($at)
  // 0x002f2628: lui $at, 0x0187
  // 0x002f262c: sw $zero, 10820($at)
  // 0x002f2630: lui $at, 0x0187
  // 0x002f2634: sw $zero, 10828($at)
  // 0x002f2638: lui $a2, 0x0187
  // 0x002f263c: addiu $a2, $a2, 10820
  // 0x002f2640: lui $a3, 0x0187
  // 0x002f2644: addiu $a3, $a3, 10824
  // 0x002f2648: lui $t0, 0x0187
  // 0x002f264c: addiu $t0, $t0, 10828
}
