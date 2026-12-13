// Tenchu Wrath of Heaven PS2 - FUN_001AC900 size 64
int FUN_001AC900(){
  // 0x001ac900: addiu $sp, $sp, -80
  // 0x001ac904: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001ac908: VU/COP2 0x7fb30030
  // 0x001ac90c: VU/COP2 0x7fb20020
  // 0x001ac910: VU/COP2 0x7fb10010
  // 0x001ac914: VU/COP2 0x7fb00000
  // 0x001ac918: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001ac91c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001ac920: addiu $s0, $zero, 1
  // 0x001ac924: lw $a0, -28464($gp)
  // 0x001ac928: jal 0x002b5e30
  // 0x001ac92c: nop
  // 0x001ac930: sw $v0, -28464($gp)
  // 0x001ac934: lw $a0, -28464($gp)
  // 0x001ac938: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x001ac93c: daddu $a2, $zero, $zero // 64-bit PS2
}
