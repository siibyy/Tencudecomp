// Tenchu Wrath of Heaven PS2 - FUN_001816A0 size 64
int FUN_001816A0(){
  // 0x001816a0: addiu $sp, $sp, -32
  // 0x001816a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001816a8: VU/COP2 0x7fb00000
  // 0x001816ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001816b0: lui $a0, 0x0018
  // 0x001816b4: addiu $a0, $a0, 5888
  // 0x001816b8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001816bc: addiu $a2, $zero, 40
  // 0x001816c0: lui $a3, 0x0047
  // 0x001816c4: addiu $a3, $a3, -3640
  // 0x001816c8: jal 0x002e37c0
  // 0x001816cc: nop
  // 0x001816d0: beq $v0, $zero, -> 0x001816e0
  // 0x001816d4: nop
  // 0x001816d8: sw $s0, 32($v0)
  // 0x001816dc: unknown op=0x29 raw=0xa4400024
}
