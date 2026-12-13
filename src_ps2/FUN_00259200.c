// Tenchu Wrath of Heaven PS2 - FUN_00259200 size 64
int FUN_00259200(){
  // 0x00259200: addiu $sp, $sp, -32
  // 0x00259204: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00259208: VU/COP2 0x7fb00000
  // 0x0025920c: lui $a0, 0x0026
  // 0x00259210: addiu $a0, $a0, -28320
  // 0x00259214: addiu $a1, $zero, 7000
  // 0x00259218: addiu $a2, $zero, 480
  // 0x0025921c: lui $a3, 0x0047
  // 0x00259220: addiu $a3, $a3, 3096
  // 0x00259224: jal 0x002e37c0
  // 0x00259228: nop
  // 0x0025922c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00259230: beq $s0, $zero, -> 0x002592c0
  // 0x00259234: nop
  // 0x00259238: unknown op=0x29 raw=0xa6000020
  // 0x0025923c: addiu $a0, $s0, 48
}
