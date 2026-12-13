// Tenchu Wrath of Heaven PS2 - FUN_002502E0 size 64
int FUN_002502E0(){
  // 0x002502e0: lui $at, 0x0050
  // 0x002502e4: unknown op=0x20 raw=0x80220e61
  // 0x002502e8: jr $ra
  // 0x002502ec: nop
  // 0x002502f0: addiu $sp, $sp, -16
  // 0x002502f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002502f8: unknown op=0x31 raw=0xc4810004
  // 0x002502fc: lui $v0, 0x3f80
  // 0x00250300: unknown op=0x11 raw=0x44820000
  // 0x00250304: nop
  // 0x00250308: unknown op=0x11 raw=0x46010032
  // 0x0025030c: nop
  // 0x00250310: unknown op=0x11 raw=0x45000005
  // 0x00250314: nop
  // 0x00250318: lui $at, 0x0183
  // 0x0025031c: lw $v0, 1844($at)
}
