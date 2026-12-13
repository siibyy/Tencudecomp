// Tenchu Wrath of Heaven PS2 - FUN_0023A800 size 64
int FUN_0023A800(){
  // 0x0023a800: addiu $sp, $sp, -96
  // 0x0023a804: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0023a808: VU/COP2 0x7fb30030
  // 0x0023a80c: VU/COP2 0x7fb20020
  // 0x0023a810: VU/COP2 0x7fb10010
  // 0x0023a814: VU/COP2 0x7fb00000
  // 0x0023a818: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023a81c: lw $v0, 788($a0)
  // 0x0023a820: andi $v0, $v0, 0x2000
  // 0x0023a824: beq $v0, $zero, -> 0x0023a838
  // 0x0023a828: nop
  // 0x0023a82c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0023a830: beq $zero, $zero, -> 0x0023b508
  // 0x0023a834: nop
  // 0x0023a838: unknown op=0x21 raw=0x86020580
  // 0x0023a83c: blez $v0, -> 0x0023a850 // if <=0
}
