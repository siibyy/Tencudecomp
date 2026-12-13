// Tenchu Wrath of Heaven PS2 - FUN_002FBB20 size 64
int FUN_002FBB20(){
  // 0x002fbb20: addiu $sp, $sp, -32
  // 0x002fbb24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fbb28: VU/COP2 0x7fb00000
  // 0x002fbb2c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fbb30: ori $a1, $zero, 0x8010
  // 0x002fbb34: addiu $a0, $zero, 1
  // 0x002fbb38: addiu $a2, $zero, 3968
  // 0x002fbb3c: daddu $a3, $s0, $zero // 64-bit PS2
  // 0x002fbb40: jal 0x001178a0
  // 0x002fbb44: nop
  // 0x002fbb48: addiu $a0, $zero, 1
  // 0x002fbb4c: ori $a1, $zero, 0x8010
  // 0x002fbb50: addiu $a2, $zero, 4224
  // 0x002fbb54: daddu $a3, $s0, $zero // 64-bit PS2
  // 0x002fbb58: jal 0x001178a0
  // 0x002fbb5c: nop
}
