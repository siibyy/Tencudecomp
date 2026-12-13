// Tenchu Wrath of Heaven PS2 - FUN_002CE7E0 size 64
int FUN_002CE7E0(){
  // 0x002ce7e0: addiu $sp, $sp, -160
  // 0x002ce7e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ce7e8: VU/COP2 0x7fb00000
  // 0x002ce7ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ce7f0: lui $at, 0x0187
  // 0x002ce7f4: sw $zero, 2048($at)
  // 0x002ce7f8: addiu $a0, $sp, 32
  // 0x002ce7fc: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002ce800: addiu $a2, $zero, 128
  // 0x002ce804: jal 0x00121cd8
  // 0x002ce808: nop
  // 0x002ce80c: beq $s0, $zero, -> 0x002ce824
  // 0x002ce810: nop
  // 0x002ce814: addiu $v0, $zero, 144
  // 0x002ce818: unknown op=0x29 raw=0xa7a20020
  // 0x002ce81c: beq $zero, $zero, -> 0x002ce82c
}
