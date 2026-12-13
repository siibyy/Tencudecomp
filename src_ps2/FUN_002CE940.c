// Tenchu Wrath of Heaven PS2 - FUN_002CE940 size 64
int FUN_002CE940(){
  // 0x002ce940: addiu $sp, $sp, -160
  // 0x002ce944: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ce948: VU/COP2 0x7fb00000
  // 0x002ce94c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ce950: jal 0x002ce860
  // 0x002ce954: nop
  // 0x002ce958: addiu $v1, $zero, 1
  // 0x002ce95c: beq $v0, $v1, -> 0x002ce970
  // 0x002ce960: nop
  // 0x002ce964: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002ce968: beq $zero, $zero, -> 0x002ce9dc
  // 0x002ce96c: nop
  // 0x002ce970: addiu $a0, $sp, 32
  // 0x002ce974: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002ce978: addiu $a2, $zero, 128
  // 0x002ce97c: jal 0x00121cd8
}
