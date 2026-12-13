// Tenchu Wrath of Heaven PS2 - FUN_00263070 size 64
int FUN_00263070(){
  // 0x00263070: lw $a2, 40($a0)
  // 0x00263074: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00263078: beq $zero, $zero, -> 0x002630a8
  // 0x0026307c: nop
  // 0x00263080: lq $t0, 288($a0) // PS2 128-bit
  // 0x00263084: lq $t1, 304($a0) // PS2 128-bit
  // 0x00263088: VU/COP2 0x7cc80090
  // 0x0026308c: VU/COP2 0x7cc900a0
  // 0x00263090: lq $t0, 320($a0) // PS2 128-bit
  // 0x00263094: lq $t1, 336($a0) // PS2 128-bit
  // 0x00263098: VU/COP2 0x7cc800b0
  // 0x0026309c: VU/COP2 0x7cc900c0
  // 0x002630a0: addiu $a2, $a2, 208
  // 0x002630a4: addiu $a1, $a1, 1
  // 0x002630a8: unknown op=0x25 raw=0x9483016a
  // 0x002630ac: unknown op=0x00 raw=0x00a3182a
}
