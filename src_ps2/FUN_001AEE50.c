// Tenchu Wrath of Heaven PS2 - FUN_001AEE50 size 64
int FUN_001AEE50(){
  // 0x001aee50: addiu $sp, $sp, -48
  // 0x001aee54: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001aee58: VU/COP2 0x7fb10010
  // 0x001aee5c: VU/COP2 0x7fb00000
  // 0x001aee60: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001aee64: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001aee68: lui $a0, 0x001b
  // 0x001aee6c: addiu $a0, $a0, -4304
  // 0x001aee70: addiu $a1, $zero, 23000
  // 0x001aee74: addiu $a2, $zero, 384
  // 0x001aee78: lui $a3, 0x0047
  // 0x001aee7c: addiu $a3, $a3, -2656
  // 0x001aee80: jal 0x002e37c0
  // 0x001aee84: nop
  // 0x001aee88: beq $v0, $zero, -> 0x001aef0c
  // 0x001aee8c: nop
}
