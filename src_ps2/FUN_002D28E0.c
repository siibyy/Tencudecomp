// Tenchu Wrath of Heaven PS2 - FUN_002D28E0 size 64
int FUN_002D28E0(){
  // 0x002d28e0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002d28e4: beq $zero, $zero, -> 0x002d2908
  // 0x002d28e8: nop
  // 0x002d28ec: addiu $a2, $a0, -10000
  // 0x002d28f0: sll $v1, $v0, 2
  // 0x002d28f4: addu $v1, $v1, $a1
  // 0x002d28f8: unknown op=0x21 raw=0x84630018
  // 0x002d28fc: beq $a2, $v1, -> 0x002d2914
  // 0x002d2900: nop
  // 0x002d2904: addiu $v0, $v0, 1
  // 0x002d2908: unknown op=0x24 raw=0x90a70000
  // 0x002d290c: bne $a3, $zero, -> 0x002d28ec
  // 0x002d2910: nop
  // 0x002d2914: nop
  // 0x002d2918: andi $v1, $a3, 0x00ff
  // 0x002d291c: unknown op=0x00 raw=0x0043182a
}
