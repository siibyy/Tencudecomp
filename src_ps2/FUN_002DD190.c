// Tenchu Wrath of Heaven PS2 - FUN_002DD190 size 64
int FUN_002DD190(){
  // 0x002dd190: addiu $sp, $sp, -64
  // 0x002dd194: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002dd198: VU/COP2 0x7fb20020
  // 0x002dd19c: VU/COP2 0x7fb10010
  // 0x002dd1a0: VU/COP2 0x7fb00000
  // 0x002dd1a4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002dd1a8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002dd1ac: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002dd1b0: lw $a3, -28756($gp)
  // 0x002dd1b4: lui $v1, 0x0400
  // 0x002dd1b8: unknown op=0x00 raw=0x00e31824
  // 0x002dd1bc: beq $v1, $zero, -> 0x002dd244
  // 0x002dd1c0: nop
  // 0x002dd1c4: unknown op=0x25 raw=0x9643001a
  // 0x002dd1c8: andi $v1, $v1, 0x0100
  // 0x002dd1cc: beq $v1, $zero, -> 0x002dd200
}
