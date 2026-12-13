// Tenchu Wrath of Heaven PS2 - FUN_002E8130 size 64
int FUN_002E8130(){
  // 0x002e8130: addiu $sp, $sp, -48
  // 0x002e8134: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002e8138: VU/COP2 0x7fb10010
  // 0x002e813c: VU/COP2 0x7fb00000
  // 0x002e8140: daddu $t1, $a1, $zero // 64-bit PS2
  // 0x002e8144: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x002e8148: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x002e814c: beq $zero, $zero, -> 0x002e821c
  // 0x002e8150: nop
  // 0x002e8154: sll $v0, $v1, 1
  // 0x002e8158: addu $v0, $v0, $v1
  // 0x002e815c: sll $v0, $v0, 5
  // 0x002e8160: addu $v0, $a0, $v0
  // 0x002e8164: lui $at, 0x0004
  // 0x002e8168: ori $at, $at, 0xcee0
  // 0x002e816c: addu $s0, $v0, $at
}
