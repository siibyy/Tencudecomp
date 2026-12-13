// Tenchu Wrath of Heaven PS2 - FUN_002AB620 size 64
int FUN_002AB620(){
  // 0x002ab620: addiu $sp, $sp, -32
  // 0x002ab624: lui $v0, 0x0042
  // 0x002ab628: addiu $v0, $v0, -3344
  // 0x002ab62c: addiu $a2, $sp, 0
  // 0x002ab630: lq $v1, 0($v0) // PS2 128-bit
  // 0x002ab634: lq $v0, 16($v0) // PS2 128-bit
  // 0x002ab638: VU/COP2 0x7cc30000
  // 0x002ab63c: VU/COP2 0x7cc20010
  // 0x002ab640: addiu $v0, $zero, -256
  // 0x002ab644: unknown op=0x00 raw=0x00821024
  // 0x002ab648: andi $v1, $a0, 0x0080
  // 0x002ab64c: beq $v1, $zero, -> 0x002ab678
  // 0x002ab650: nop
  // 0x002ab654: sll $a2, $a1, 4
  // 0x002ab658: lui $v1, 0x0187
  // 0x002ab65c: addiu $v1, $v1, 12600
}
