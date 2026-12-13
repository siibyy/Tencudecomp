// Tenchu Wrath of Heaven PS2 - FUN_002C94D0 size 64
int FUN_002C94D0(){
  // 0x002c94d0: addiu $sp, $sp, -32
  // 0x002c94d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002c94d8: VU/COP2 0x7fb00000
  // 0x002c94dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002c94e0: lui $at, 0x0164
  // 0x002c94e4: unknown op=0x25 raw=0x9423a440
  // 0x002c94e8: unknown op=0x0a raw=0x28610002
  // 0x002c94ec: beq $at, $zero, -> 0x002c95a8
  // 0x002c94f0: nop
  // 0x002c94f4: lui $a0, 0x002d
  // 0x002c94f8: addiu $a0, $a0, -27184
  // 0x002c94fc: addiu $a1, $zero, 4096
  // 0x002c9500: addiu $a2, $zero, 4356
  // 0x002c9504: lui $a3, 0x0047
  // 0x002c9508: addiu $a3, $a3, 9232
  // 0x002c950c: jal 0x002e37c0
}
