// Tenchu Wrath of Heaven PS2 - FUN_00239400 size 64
int FUN_00239400(){
  // 0x00239400: addiu $sp, $sp, -64
  // 0x00239404: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00239408: VU/COP2 0x7fb20020
  // 0x0023940c: VU/COP2 0x7fb10010
  // 0x00239410: VU/COP2 0x7fb00000
  // 0x00239414: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00239418: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0023941c: andi $v0, $a2, 0x0001
  // 0x00239420: bne $v0, $zero, -> 0x00239514
  // 0x00239424: nop
  // 0x00239428: addiu $s0, $s2, 1744
  // 0x0023942c: unknown op=0x21 raw=0x86230084
  // 0x00239430: addiu $v0, $zero, 10002
  // 0x00239434: bne $v1, $v0, -> 0x00239448
  // 0x00239438: nop
  // 0x0023943c: lw $v0, 168($s1)
}
