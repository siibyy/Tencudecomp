// Tenchu Wrath of Heaven PS2 - FUN_00339430 size 64
int FUN_00339430(){
  // 0x00339430: addiu $sp, $sp, -32
  // 0x00339434: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00339438: VU/COP2 0x7fb00000
  // 0x0033943c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00339440: lw $a2, 0($a0)
  // 0x00339444: unknown op=0x21 raw=0x84c30024
  // 0x00339448: addiu $a1, $zero, 2
  // 0x0033944c: beq $v1, $a1, -> 0x003394e0
  // 0x00339450: nop
  // 0x00339454: addiu $a0, $zero, 1
  // 0x00339458: beq $v1, $a0, -> 0x003394e0
  // 0x0033945c: nop
  // 0x00339460: beq $v1, $zero, -> 0x00339470
  // 0x00339464: nop
  // 0x00339468: beq $zero, $zero, -> 0x00339514
  // 0x0033946c: nop
}
