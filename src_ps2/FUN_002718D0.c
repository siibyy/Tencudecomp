// Tenchu Wrath of Heaven PS2 - FUN_002718D0 size 64
int FUN_002718D0(){
  // 0x002718d0: addiu $sp, $sp, -16
  // 0x002718d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002718d8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002718dc: lui $at, 0x0187
  // 0x002718e0: unknown op=0x20 raw=0x80232de1
  // 0x002718e4: andi $v1, $v1, 0x0001
  // 0x002718e8: beq $v1, $zero, -> 0x002718fc
  // 0x002718ec: nop
  // 0x002718f0: addiu $v0, $zero, 1
  // 0x002718f4: beq $zero, $zero, -> 0x00271914
  // 0x002718f8: nop
  // 0x002718fc: unknown op=0x21 raw=0x87849004
  // 0x00271900: addiu $v1, $zero, 4
  // 0x00271904: bne $a0, $v1, -> 0x00271914
  // 0x00271908: nop
  // 0x0027190c: jal 0x00256e30
}
