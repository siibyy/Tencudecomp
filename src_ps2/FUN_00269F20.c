// Tenchu Wrath of Heaven PS2 - FUN_00269F20 size 64
int FUN_00269F20(){
  // 0x00269f20: addiu $sp, $sp, -32
  // 0x00269f24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00269f28: VU/COP2 0x7fb00000
  // 0x00269f2c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00269f30: lui $a0, 0x0027
  // 0x00269f34: addiu $a0, $a0, -24720
  // 0x00269f38: addiu $a1, $zero, 4096
  // 0x00269f3c: addiu $a2, $zero, 384
  // 0x00269f40: lui $a3, 0x0047
  // 0x00269f44: addiu $a3, $a3, 4672
  // 0x00269f48: jal 0x002e37c0
  // 0x00269f4c: nop
  // 0x00269f50: sw $zero, 36($v0)
  // 0x00269f54: sw $s0, 32($v0)
  // 0x00269f58: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00269f5c: lq $s0, 0($sp) // PS2 128-bit
}
