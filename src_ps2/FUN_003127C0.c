// Tenchu Wrath of Heaven PS2 - FUN_003127C0 size 64
int FUN_003127C0(){
  // 0x003127c0: addiu $sp, $sp, -64
  // 0x003127c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003127c8: VU/COP2 0x7fb20020
  // 0x003127cc: VU/COP2 0x7fb10010
  // 0x003127d0: VU/COP2 0x7fb00000
  // 0x003127d4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003127d8: unknown op=0x21 raw=0x848422a4
  // 0x003127dc: addiu $v1, $zero, 1
  // 0x003127e0: beq $a0, $v1, -> 0x00312898
  // 0x003127e4: nop
  // 0x003127e8: beq $a0, $zero, -> 0x003127f8
  // 0x003127ec: nop
  // 0x003127f0: beq $zero, $zero, -> 0x00312898
  // 0x003127f4: nop
  // 0x003127f8: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x003127fc: beq $zero, $zero, -> 0x00312880
}
