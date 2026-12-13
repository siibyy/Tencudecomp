// Tenchu Wrath of Heaven PS2 - FUN_00136A90 size 64
int FUN_00136A90(){
  // 0x00136a90: addiu $sp, $sp, -32
  // 0x00136a94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00136a98: VU/COP2 0x7fb00000
  // 0x00136a9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00136aa0: addiu $v0, $zero, 41
  // 0x00136aa4: unknown op=0x29 raw=0xa48204f8
  // 0x00136aa8: lw $v0, 1264($a0)
  // 0x00136aac: addiu $a0, $v0, 32
  // 0x00136ab0: addiu $a1, $s0, 32
  // 0x00136ab4: jal 0x00152070
  // 0x00136ab8: nop
  // 0x00136abc: unknown op=0x39 raw=0xe6000124
  // 0x00136ac0: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00136ac4: lq $s0, 0($sp) // PS2 128-bit
  // 0x00136ac8: addiu $sp, $sp, 32
  // 0x00136acc: jr $ra
}
