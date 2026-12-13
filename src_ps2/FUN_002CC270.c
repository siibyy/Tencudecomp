// Tenchu Wrath of Heaven PS2 - FUN_002CC270 size 64
int FUN_002CC270(){
  // 0x002cc270: addiu $sp, $sp, -80
  // 0x002cc274: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002cc278: VU/COP2 0x7fb30030
  // 0x002cc27c: VU/COP2 0x7fb20020
  // 0x002cc280: VU/COP2 0x7fb10010
  // 0x002cc284: VU/COP2 0x7fb00000
  // 0x002cc288: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002cc28c: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x002cc290: daddu $s1, $t0, $zero // 64-bit PS2
  // 0x002cc294: daddu $s0, $t1, $zero // 64-bit PS2
  // 0x002cc298: unknown op=0x25 raw=0x94830032
  // 0x002cc29c: addiu $v0, $zero, 2
  // 0x002cc2a0: beq $v1, $v0, -> 0x002cc34c
  // 0x002cc2a4: nop
  // 0x002cc2a8: addiu $v0, $zero, 1
  // 0x002cc2ac: beq $v1, $v0, -> 0x002cc30c
}
