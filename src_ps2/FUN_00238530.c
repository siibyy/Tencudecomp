// Tenchu Wrath of Heaven PS2 - FUN_00238530 size 64
int FUN_00238530(){
  // 0x00238530: addiu $sp, $sp, -64
  // 0x00238534: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00238538: VU/COP2 0x7fb20020
  // 0x0023853c: VU/COP2 0x7fb10010
  // 0x00238540: VU/COP2 0x7fb00000
  // 0x00238544: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00238548: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0023854c: addiu $s0, $zero, -1
  // 0x00238550: lw $v0, 148($a1)
  // 0x00238554: andi $v0, $v0, 0x0800
  // 0x00238558: beq $v0, $zero, -> 0x00238570
  // 0x0023855c: nop
  // 0x00238560: jal 0x00237f90
  // 0x00238564: nop
  // 0x00238568: beq $zero, $zero, -> 0x00238834
  // 0x0023856c: nop
}
