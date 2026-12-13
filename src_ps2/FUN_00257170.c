// Tenchu Wrath of Heaven PS2 - FUN_00257170 size 64
int FUN_00257170(){
  // 0x00257170: addiu $sp, $sp, -32
  // 0x00257174: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00257178: VU/COP2 0x7fb00000
  // 0x0025717c: lui $a0, 0x0025
  // 0x00257180: addiu $a0, $a0, 28832
  // 0x00257184: addiu $a1, $zero, 7000
  // 0x00257188: addiu $a2, $zero, 464
  // 0x0025718c: lui $a3, 0x0047
  // 0x00257190: addiu $a3, $a3, 2880
  // 0x00257194: jal 0x002e37c0
  // 0x00257198: nop
  // 0x0025719c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002571a0: beq $s0, $zero, -> 0x00257224
  // 0x002571a4: nop
  // 0x002571a8: unknown op=0x29 raw=0xa6000020
  // 0x002571ac: addiu $v0, $zero, 4096
}
