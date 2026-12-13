// Tenchu Wrath of Heaven PS2 - FUN_00145310 size 64
int FUN_00145310(){
  // 0x00145310: addiu $sp, $sp, -96
  // 0x00145314: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00145318: VU/COP2 0x7fb40040
  // 0x0014531c: VU/COP2 0x7fb30030
  // 0x00145320: VU/COP2 0x7fb20020
  // 0x00145324: VU/COP2 0x7fb10010
  // 0x00145328: VU/COP2 0x7fb00000
  // 0x0014532c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00145330: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00145334: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00145338: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x0014533c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00145340: addiu $v1, $zero, 2
  // 0x00145344: beq $s3, $v1, -> 0x001453c0
  // 0x00145348: nop
  // 0x0014534c: addiu $v1, $zero, 1
}
