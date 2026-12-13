// Tenchu Wrath of Heaven PS2 - FUN_00190810 size 64
int FUN_00190810(){
  // 0x00190810: addiu $sp, $sp, -32
  // 0x00190814: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00190818: VU/COP2 0x7fb00000
  // 0x0019081c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00190820: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00190824: jal 0x002a1070
  // 0x00190828: nop
  // 0x0019082c: unknown op=0x21 raw=0x86030024
  // 0x00190830: beq $v1, $zero, -> 0x00190898
  // 0x00190834: nop
  // 0x00190838: addiu $a0, $zero, 3
  // 0x0019083c: addiu $a1, $zero, 1
  // 0x00190840: jal 0x00240520
  // 0x00190844: nop
  // 0x00190848: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0019084c: addiu $a1, $s0, 68
}
