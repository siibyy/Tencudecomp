// Tenchu Wrath of Heaven PS2 - FUN_00141370 size 64
int FUN_00141370(){
  // 0x00141370: addiu $sp, $sp, -32
  // 0x00141374: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00141378: VU/COP2 0x7fb00000
  // 0x0014137c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00141380: addiu $v0, $zero, 41
  // 0x00141384: unknown op=0x29 raw=0xa48204f8
  // 0x00141388: lw $v0, 1264($a0)
  // 0x0014138c: addiu $a0, $v0, 32
  // 0x00141390: addiu $a1, $s0, 32
  // 0x00141394: jal 0x00152070
  // 0x00141398: nop
  // 0x0014139c: unknown op=0x39 raw=0xe6000124
  // 0x001413a0: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001413a4: lq $s0, 0($sp) // PS2 128-bit
  // 0x001413a8: addiu $sp, $sp, 32
  // 0x001413ac: jr $ra
}
