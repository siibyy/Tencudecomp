// Tenchu Wrath of Heaven PS2 - FUN_002F6020 size 64
int FUN_002F6020(){
  // 0x002f6020: addiu $sp, $sp, -32
  // 0x002f6024: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f6028: VU/COP2 0x7fb00000
  // 0x002f602c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f6030: lui $a0, 0x002f
  // 0x002f6034: addiu $a0, $a0, 24720
  // 0x002f6038: addiu $a1, $zero, 31000
  // 0x002f603c: addiu $a2, $zero, 52
  // 0x002f6040: lui $a3, 0x0047
  // 0x002f6044: addiu $a3, $a3, 26184
  // 0x002f6048: jal 0x002e37c0
  // 0x002f604c: nop
  // 0x002f6050: lui $at, 0x0187
  // 0x002f6054: sw $v0, 10800($at)
  // 0x002f6058: addiu $v1, $zero, -1
  // 0x002f605c: lui $at, 0x0187
}
