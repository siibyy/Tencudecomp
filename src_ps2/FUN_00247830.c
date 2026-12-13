// Tenchu Wrath of Heaven PS2 - FUN_00247830 size 64
int FUN_00247830(){
  // 0x00247830: addiu $sp, $sp, -16
  // 0x00247834: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00247838: lw $v1, -28328($gp)
  // 0x0024783c: addiu $v0, $zero, 200
  // 0x00247840: beq $v1, $v0, -> 0x00247850
  // 0x00247844: nop
  // 0x00247848: beq $zero, $zero, -> 0x00247858
  // 0x0024784c: nop
  // 0x00247850: lui $at, 0x0176
  // 0x00247854: unknown op=0x28 raw=0xa020d932
  // 0x00247858: jal 0x002a4070
  // 0x0024785c: nop
  // 0x00247860: unknown op=0x21 raw=0x87829004
  // 0x00247864: unknown op=0x0b raw=0x2c41001b
  // 0x00247868: beq $at, $zero, -> 0x0024799c
  // 0x0024786c: nop
}
