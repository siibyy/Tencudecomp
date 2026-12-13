// Tenchu Wrath of Heaven PS2 - FUN_00192840 size 64
int FUN_00192840(){
  // 0x00192840: addiu $sp, $sp, -256
  // 0x00192844: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00192848: VU/COP2 0x7fb40040
  // 0x0019284c: VU/COP2 0x7fb30030
  // 0x00192850: VU/COP2 0x7fb20020
  // 0x00192854: VU/COP2 0x7fb10010
  // 0x00192858: VU/COP2 0x7fb00000
  // 0x0019285c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00192860: unknown op=0x21 raw=0x84840020
  // 0x00192864: sll $v1, $a0, 3
  // 0x00192868: unknown op=0x00 raw=0x00641823
  // 0x0019286c: sll $a0, $v1, 2
  // 0x00192870: lui $v1, 0x0164
  // 0x00192874: addiu $v1, $v1, -23484
  // 0x00192878: addu $v1, $v1, $a0
  // 0x0019287c: unknown op=0x25 raw=0x94640000
}
