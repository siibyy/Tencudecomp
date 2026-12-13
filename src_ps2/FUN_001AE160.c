// Tenchu Wrath of Heaven PS2 - FUN_001AE160 size 64
int FUN_001AE160(){
  // 0x001ae160: addiu $sp, $sp, -48
  // 0x001ae164: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001ae168: VU/COP2 0x7fb10010
  // 0x001ae16c: VU/COP2 0x7fb00000
  // 0x001ae170: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001ae174: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001ae178: lui $a0, 0x001b
  // 0x001ae17c: addiu $a0, $a0, -7648
  // 0x001ae180: addiu $a1, $zero, 23000
  // 0x001ae184: addiu $a2, $zero, 192
  // 0x001ae188: lui $a3, 0x0047
  // 0x001ae18c: addiu $a3, $a3, -2672
  // 0x001ae190: jal 0x002e37c0
  // 0x001ae194: nop
  // 0x001ae198: beq $v0, $zero, -> 0x001ae208
  // 0x001ae19c: nop
}
