// Tenchu Wrath of Heaven PS2 - FUN_002CF170 size 64
int FUN_002CF170(){
  // 0x002cf170: addiu $sp, $sp, -160
  // 0x002cf174: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002cf178: VU/COP2 0x7fb00000
  // 0x002cf17c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002cf180: addiu $a0, $sp, 32
  // 0x002cf184: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cf188: addiu $a2, $zero, 128
  // 0x002cf18c: jal 0x00121cd8
  // 0x002cf190: nop
  // 0x002cf194: addiu $v0, $zero, 288
  // 0x002cf198: unknown op=0x29 raw=0xa7a20020
  // 0x002cf19c: sw $zero, 36($sp)
  // 0x002cf1a0: andi $v0, $s0, 0xffff
  // 0x002cf1a4: unknown op=0x28 raw=0xa3a20030
  // 0x002cf1a8: unknown op=0x00 raw=0x00021203
  // 0x002cf1ac: unknown op=0x28 raw=0xa3a20031
}
