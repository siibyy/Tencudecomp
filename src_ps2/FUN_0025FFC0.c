// Tenchu Wrath of Heaven PS2 - FUN_0025FFC0 size 64
int FUN_0025FFC0(){
  // 0x0025ffc0: lui $a2, 0x0187
  // 0x0025ffc4: addiu $a2, $a2, -528
  // 0x0025ffc8: unknown op=0x25 raw=0x94830004
  // 0x0025ffcc: andi $v1, $v1, 0x8000
  // 0x0025ffd0: beq $v1, $zero, -> 0x0025ffdc
  // 0x0025ffd4: nop
  // 0x0025ffd8: unknown op=0x00 raw=0x0000000d
  // 0x0025ffdc: lw $a1, 0($a2)
  // 0x0025ffe0: lw $v1, 0($a0)
  // 0x0025ffe4: unknown op=0x00 raw=0x0065082b
  // 0x0025ffe8: beq $at, $zero, -> 0x00260018
  // 0x0025ffec: nop
  // 0x0025fff0: lw $v1, 8($a2)
  // 0x0025fff4: sw $a2, 12($a0)
  // 0x0025fff8: sw $v1, 8($a0)
  // 0x0025fffc: sw $a0, 8($a2)
}
