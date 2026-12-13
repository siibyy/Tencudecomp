// Tenchu Wrath of Heaven PS2 - FUN_00373420 size 64
int FUN_00373420(){
  // 0x00373420: addiu $sp, $sp, -16
  // 0x00373424: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00373428: lui $at, 0x0176
  // 0x0037342c: unknown op=0x20 raw=0x8023d8f8
  // 0x00373430: addiu $v0, $zero, 25
  // 0x00373434: beq $v1, $v0, -> 0x00373444
  // 0x00373438: nop
  // 0x0037343c: beq $zero, $zero, -> 0x0037347c
  // 0x00373440: nop
  // 0x00373444: lw $a0, -31048($gp)
  // 0x00373448: jal 0x002a4890
  // 0x0037344c: nop
  // 0x00373450: bne $v0, $zero, -> 0x0037347c
  // 0x00373454: nop
  // 0x00373458: addiu $a0, $zero, 30
  // 0x0037345c: daddu $a1, $zero, $zero // 64-bit PS2
}
