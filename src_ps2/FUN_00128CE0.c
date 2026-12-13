// Tenchu Wrath of Heaven PS2 - FUN_00128CE0 size 64
int FUN_00128CE0(){
  // 0x00128ce0: addiu $sp, $sp, -64
  // 0x00128ce4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00128ce8: VU/COP2 0x7fb20020
  // 0x00128cec: VU/COP2 0x7fb10010
  // 0x00128cf0: VU/COP2 0x7fb00000
  // 0x00128cf4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00128cf8: sll $v0, $a0, 2
  // 0x00128cfc: addu $v0, $v0, $a0
  // 0x00128d00: sll $a1, $v0, 2
  // 0x00128d04: lui $v0, 0x0050
  // 0x00128d08: addiu $v0, $v0, -528
  // 0x00128d0c: addu $s2, $v0, $a1
  // 0x00128d10: unknown op=0x21 raw=0x86420000
  // 0x00128d14: beq $v0, $zero, -> 0x00128df0
  // 0x00128d18: nop
  // 0x00128d1c: lui $v0, 0x0050
}
