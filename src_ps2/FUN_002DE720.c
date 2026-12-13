// Tenchu Wrath of Heaven PS2 - FUN_002DE720 size 64
int FUN_002DE720(){
  // 0x002de720: addiu $sp, $sp, -48
  // 0x002de724: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002de728: VU/COP2 0x7fb10010
  // 0x002de72c: VU/COP2 0x7fb00000
  // 0x002de730: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002de734: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002de738: unknown op=0x25 raw=0x9482001a
  // 0x002de73c: andi $v0, $v0, 0x0001
  // 0x002de740: beq $v0, $zero, -> 0x002de750
  // 0x002de744: nop
  // 0x002de748: jal 0x002de4c0
  // 0x002de74c: nop
  // 0x002de750: unknown op=0x31 raw=0xc621000c
  // 0x002de754: unknown op=0x31 raw=0xc6200008
  // 0x002de758: unknown op=0x11 raw=0x46010000
  // 0x002de75c: unknown op=0x39 raw=0xe6200008
}
