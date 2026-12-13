// Tenchu Wrath of Heaven PS2 - FUN_002E6660 size 64
int FUN_002E6660(){
  // 0x002e6660: addiu $sp, $sp, -16
  // 0x002e6664: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e6668: unknown op=0x25 raw=0x94820000
  // 0x002e666c: beq $a1, $zero, -> 0x002e668c
  // 0x002e6670: nop
  // 0x002e6674: addiu $a0, $a0, 16
  // 0x002e6678: daddu $a1, $v0, $zero // 64-bit PS2
  // 0x002e667c: jal 0x00175e20
  // 0x002e6680: nop
  // 0x002e6684: beq $zero, $zero, -> 0x002e669c
  // 0x002e6688: nop
  // 0x002e668c: addiu $a0, $a0, 16
  // 0x002e6690: daddu $a1, $v0, $zero // 64-bit PS2
  // 0x002e6694: jal 0x00175d50
  // 0x002e6698: nop
  // 0x002e669c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
}
