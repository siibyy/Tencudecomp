// Tenchu Wrath of Heaven PS2 - FUN_002CC040 size 64
int FUN_002CC040(){
  // 0x002cc040: addiu $sp, $sp, -80
  // 0x002cc044: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002cc048: VU/COP2 0x7fb30030
  // 0x002cc04c: VU/COP2 0x7fb20020
  // 0x002cc050: VU/COP2 0x7fb10010
  // 0x002cc054: VU/COP2 0x7fb00000
  // 0x002cc058: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002cc05c: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x002cc060: daddu $s1, $t2, $zero // 64-bit PS2
  // 0x002cc064: daddu $s0, $t3, $zero // 64-bit PS2
  // 0x002cc068: unknown op=0x25 raw=0x94820032
  // 0x002cc06c: unknown op=0x0b raw=0x2c410006
  // 0x002cc070: beq $at, $zero, -> 0x002cc1f0
  // 0x002cc074: nop
  // 0x002cc078: lui $v1, 0x0047
  // 0x002cc07c: addiu $v1, $v1, 9568
}
