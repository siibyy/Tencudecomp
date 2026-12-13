// Tenchu Wrath of Heaven PS2 - FUN_001198D0 size 64
int FUN_001198D0(){
  // 0x001198d0: addiu $sp, $sp, -80
  // 0x001198d4: lui $v1, 0x0050
  // 0x001198d8: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001198dc: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001198e0: addiu $s1, $v1, -6208
  // 0x001198e4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001198e8: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001198ec: lw $v0, 36($s1)
  // 0x001198f0: bne $v0, $zero, -> 0x00119900
  // 0x001198f4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001198f8: beq $zero, $zero, -> 0x00119970
  // 0x001198fc: addiu $v0, $zero, -100
  // 0x00119900: lui $s2, 0x0038
  // 0x00119904: jal 0x0010cfb0
  // 0x00119908: lw $a0, -10356($s2)
  // 0x0011990c: bgez $v0, -> 0x0011991c
}
