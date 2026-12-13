// Tenchu Wrath of Heaven PS2 - FUN_00263050 size 64
int FUN_00263050(){
  // 0x00263050: sw $a1, 68($a0)
  // 0x00263054: unknown op=0x29 raw=0xa48600dc
  // 0x00263058: unknown op=0x29 raw=0xa48700da
  // 0x0026305c: jr $ra
  // 0x00263060: nop
  // 0x00263064: nop
  // 0x00263068: nop
  // 0x0026306c: nop
  // 0x00263070: lw $a2, 40($a0)
  // 0x00263074: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00263078: beq $zero, $zero, -> 0x002630a8
  // 0x0026307c: nop
  // 0x00263080: lq $t0, 288($a0) // PS2 128-bit
  // 0x00263084: lq $t1, 304($a0) // PS2 128-bit
  // 0x00263088: VU/COP2 0x7cc80090
  // 0x0026308c: VU/COP2 0x7cc900a0
}
