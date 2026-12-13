// Tenchu Wrath of Heaven PS2 - FUN_002AEBE0 size 64
int FUN_002AEBE0(){
  // 0x002aebe0: addiu $sp, $sp, -32
  // 0x002aebe4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002aebe8: VU/COP2 0x7fb00000
  // 0x002aebec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002aebf0: lui $a0, 0x002b
  // 0x002aebf4: addiu $a0, $a0, -6208
  // 0x002aebf8: addiu $a1, $zero, 110
  // 0x002aebfc: addiu $a2, $zero, 48
  // 0x002aec00: lui $a3, 0x0047
  // 0x002aec04: addiu $a3, $a3, 6872
  // 0x002aec08: jal 0x002e37c0
  // 0x002aec0c: nop
  // 0x002aec10: beq $v0, $zero, -> 0x002aec48
  // 0x002aec14: nop
  // 0x002aec18: lui $v1, 0x002b
  // 0x002aec1c: addiu $v1, $v1, -5168
}
