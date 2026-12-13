// Tenchu Wrath of Heaven PS2 - FUN_002CE330 size 64
int FUN_002CE330(){
  // 0x002ce330: addiu $sp, $sp, -48
  // 0x002ce334: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002ce338: VU/COP2 0x7fb10010
  // 0x002ce33c: VU/COP2 0x7fb00000
  // 0x002ce340: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002ce344: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002ce348: lw $t0, 12($s0)
  // 0x002ce34c: addiu $v1, $zero, -1
  // 0x002ce350: beq $t0, $v1, -> 0x002ce3ac
  // 0x002ce354: nop
  // 0x002ce358: lw $t1, 16($s0)
  // 0x002ce35c: bne $t1, $v1, -> 0x002ce384
  // 0x002ce360: nop
  // 0x002ce364: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x002ce368: lw $a1, 0($s0)
  // 0x002ce36c: lw $a2, 4($s0)
}
