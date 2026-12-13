// Tenchu Wrath of Heaven PS2 - FUN_0022B320 size 64
int FUN_0022B320(){
  // 0x0022b320: addiu $sp, $sp, -96
  // 0x0022b324: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0022b328: VU/COP2 0x7fb10010
  // 0x0022b32c: VU/COP2 0x7fb00000
  // 0x0022b330: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0022b334: jal 0x0025d8f0
  // 0x0022b338: nop
  // 0x0022b33c: bne $v0, $zero, -> 0x0022b480
  // 0x0022b340: nop
  // 0x0022b344: addiu $v0, $sp, 48
  // 0x0022b348: unknown op=0x3e raw=0xf8400000
  // 0x0022b34c: lui $a0, 0x0013
  // 0x0022b350: addiu $a0, $a0, -4128
  // 0x0022b354: addiu $a1, $zero, 7000
  // 0x0022b358: addiu $a2, $zero, 576
  // 0x0022b35c: lui $a3, 0x0047
}
