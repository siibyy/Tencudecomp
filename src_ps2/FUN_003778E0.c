// Tenchu Wrath of Heaven PS2 - FUN_003778E0 size 64
int FUN_003778E0(){
  // 0x003778e0: addiu $sp, $sp, -96
  // 0x003778e4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003778e8: VU/COP2 0x7fb30030
  // 0x003778ec: VU/COP2 0x7fb20020
  // 0x003778f0: VU/COP2 0x7fb10010
  // 0x003778f4: VU/COP2 0x7fb00000
  // 0x003778f8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x003778fc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00377900: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00377904: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00377908: beq $zero, $zero, -> 0x00377b4c
  // 0x0037790c: nop
  // 0x00377910: sll $v1, $s0, 1
  // 0x00377914: addu $v1, $v1, $s2
  // 0x00377918: unknown op=0x21 raw=0x84640138
  // 0x0037791c: addiu $v1, $zero, 1
}
