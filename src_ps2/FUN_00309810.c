// Tenchu Wrath of Heaven PS2 - FUN_00309810 size 64
int FUN_00309810(){
  // 0x00309810: addiu $sp, $sp, -80
  // 0x00309814: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00309818: VU/COP2 0x7fb30030
  // 0x0030981c: VU/COP2 0x7fb20020
  // 0x00309820: VU/COP2 0x7fb10010
  // 0x00309824: VU/COP2 0x7fb00000
  // 0x00309828: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0030982c: addiu $s2, $zero, 5
  // 0x00309830: jal 0x00246c40
  // 0x00309834: nop
  // 0x00309838: andi $a0, $v0, 0xffff
  // 0x0030983c: addiu $v1, $zero, 3
  // 0x00309840: bne $a0, $v1, -> 0x00309db0
  // 0x00309844: nop
  // 0x00309848: unknown op=0x21 raw=0x86030032
  // 0x0030984c: sll $a0, $v1, 2
}
