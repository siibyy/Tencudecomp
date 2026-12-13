// Tenchu Wrath of Heaven PS2 - FUN_002B4AC0 size 64
int FUN_002B4AC0(){
  // 0x002b4ac0: addiu $sp, $sp, -32
  // 0x002b4ac4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002b4ac8: VU/COP2 0x7fb00000
  // 0x002b4acc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b4ad0: addiu $a0, $zero, 100
  // 0x002b4ad4: jal 0x00151650
  // 0x002b4ad8: nop
  // 0x002b4adc: addiu $v0, $v0, 100
  // 0x002b4ae0: unknown op=0x29 raw=0xa6020050
  // 0x002b4ae4: jal 0x001515a0
  // 0x002b4ae8: nop
  // 0x002b4aec: lui $v0, 0x3f00
  // 0x002b4af0: unknown op=0x11 raw=0x44820800
  // 0x002b4af4: nop
  // 0x002b4af8: unknown op=0x11 raw=0x46010001
  // 0x002b4afc: lui $v0, 0x4220
}
