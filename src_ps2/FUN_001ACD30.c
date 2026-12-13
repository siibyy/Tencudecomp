// Tenchu Wrath of Heaven PS2 - FUN_001ACD30 size 64
int FUN_001ACD30(){
  // 0x001acd30: addiu $sp, $sp, -32
  // 0x001acd34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001acd38: VU/COP2 0x7fb00000
  // 0x001acd3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001acd40: lui $a0, 0x001b
  // 0x001acd44: addiu $a0, $a0, -12816
  // 0x001acd48: addiu $a1, $zero, 23000
  // 0x001acd4c: addiu $a2, $zero, 3544
  // 0x001acd50: lui $a3, 0x0047
  // 0x001acd54: addiu $a3, $a3, -2696
  // 0x001acd58: jal 0x002e37c0
  // 0x001acd5c: nop
  // 0x001acd60: beq $v0, $zero, -> 0x001acdc0
  // 0x001acd64: nop
  // 0x001acd68: lui $v1, 0x001b
  // 0x001acd6c: addiu $v1, $v1, -11840
}
