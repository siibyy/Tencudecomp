// Tenchu Wrath of Heaven PS2 - FUN_002B04C0 size 64
int FUN_002B04C0(){
  // 0x002b04c0: addiu $sp, $sp, -64
  // 0x002b04c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002b04c8: VU/COP2 0x7fb20020
  // 0x002b04cc: VU/COP2 0x7fb10010
  // 0x002b04d0: VU/COP2 0x7fb00000
  // 0x002b04d4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002b04d8: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002b04dc: unknown op=0x24 raw=0x9083038b
  // 0x002b04e0: addiu $a2, $zero, 1
  // 0x002b04e4: bne $v1, $a2, -> 0x002b04f4
  // 0x002b04e8: nop
  // 0x002b04ec: beq $zero, $zero, -> 0x002b04f8
  // 0x002b04f0: nop
  // 0x002b04f4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002b04f8: sll $a1, $a2, 2
  // 0x002b04fc: addiu $v1, $gp, -31040
}
