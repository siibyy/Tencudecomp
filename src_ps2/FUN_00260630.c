// Tenchu Wrath of Heaven PS2 - FUN_00260630 size 64
int FUN_00260630(){
  // 0x00260630: addiu $sp, $sp, -208
  // 0x00260634: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00260638: VU/COP2 0x7fb20020
  // 0x0026063c: VU/COP2 0x7fb10010
  // 0x00260640: VU/COP2 0x7fb00000
  // 0x00260644: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00260648: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0026064c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00260650: lui $v0, 0x0187
  // 0x00260654: addiu $v0, $v0, -28400
  // 0x00260658: lq $t0, 0($a0) // PS2 128-bit
  // 0x0026065c: lq $t1, 16($a0) // PS2 128-bit
  // 0x00260660: MMI PS2 0x700857c9
  // 0x00260664: MMI PS2 0x70095fc9
  // 0x00260668: MMI PS2 0x700a67c9
  // 0x0026066c: MMI PS2 0x700b6fc9
}
