// Tenchu Wrath of Heaven PS2 - FUN_0012CDE0 size 64
int FUN_0012CDE0(){
  // 0x0012cde0: addiu $sp, $sp, -48
  // 0x0012cde4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0012cde8: VU/COP2 0x7fb10010
  // 0x0012cdec: VU/COP2 0x7fb00000
  // 0x0012cdf0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0012cdf4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0012cdf8: beq $zero, $zero, -> 0x0012ce44
  // 0x0012cdfc: nop
  // 0x0012ce00: sll $v1, $s1, 1
  // 0x0012ce04: addu $v1, $v1, $s0
  // 0x0012ce08: unknown op=0x21 raw=0x84634620
  // 0x0012ce0c: beq $v1, $zero, -> 0x0012ce3c
  // 0x0012ce10: nop
  // 0x0012ce14: sll $v0, $s1, 3
  // 0x0012ce18: unknown op=0x00 raw=0x00511823
  // 0x0012ce1c: sll $v0, $v1, 2
}
