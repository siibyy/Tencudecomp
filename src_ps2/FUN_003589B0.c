// Tenchu Wrath of Heaven PS2 - FUN_003589B0 size 64
int FUN_003589B0(){
  // 0x003589b0: addiu $sp, $sp, -32
  // 0x003589b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x003589b8: lw $v1, -28456($gp)
  // 0x003589bc: andi $v1, $v1, 0x0001
  // 0x003589c0: bne $v1, $zero, -> 0x00358a04
  // 0x003589c4: nop
  // 0x003589c8: unknown op=0x21 raw=0x84850024
  // 0x003589cc: lui $at, 0x0050
  // 0x003589d0: unknown op=0x20 raw=0x80230e61
  // 0x003589d4: bne $a1, $v1, -> 0x00358a04
  // 0x003589d8: nop
  // 0x003589dc: unknown op=0x21 raw=0x84850026
  // 0x003589e0: lui $at, 0x0050
  // 0x003589e4: unknown op=0x21 raw=0x84230e72
  // 0x003589e8: bne $a1, $v1, -> 0x00358a04
  // 0x003589ec: nop
}
