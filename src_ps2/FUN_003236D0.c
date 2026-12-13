// Tenchu Wrath of Heaven PS2 - FUN_003236D0 size 64
int FUN_003236D0(){
  // 0x003236d0: addiu $sp, $sp, -32
  // 0x003236d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003236d8: VU/COP2 0x7fb00000
  // 0x003236dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003236e0: lw $a1, 32($a0)
  // 0x003236e4: lw $a0, 376($a1)
  // 0x003236e8: lw $v1, -28772($gp)
  // 0x003236ec: bne $a0, $v1, -> 0x00323700
  // 0x003236f0: nop
  // 0x003236f4: addiu $v1, $zero, 1
  // 0x003236f8: beq $zero, $zero, -> 0x00323704
  // 0x003236fc: nop
  // 0x00323700: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x00323704: beq $v1, $zero, -> 0x00323730
  // 0x00323708: nop
  // 0x0032370c: lw $v1, 36($s0)
}
