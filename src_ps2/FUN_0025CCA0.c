// Tenchu Wrath of Heaven PS2 - FUN_0025CCA0 size 64
int FUN_0025CCA0(){
  // 0x0025cca0: addiu $sp, $sp, -64
  // 0x0025cca4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0025cca8: VU/COP2 0x7fb20020
  // 0x0025ccac: VU/COP2 0x7fb10010
  // 0x0025ccb0: VU/COP2 0x7fb00000
  // 0x0025ccb4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0025ccb8: lui $at, 0x0176
  // 0x0025ccbc: lw $s1, -9920($at)
  // 0x0025ccc0: unknown op=0x21 raw=0x87849004
  // 0x0025ccc4: addiu $v1, $zero, 17
  // 0x0025ccc8: beq $a0, $v1, -> 0x0025cd44
  // 0x0025cccc: nop
  // 0x0025ccd0: addiu $v1, $zero, 3
  // 0x0025ccd4: beq $a0, $v1, -> 0x0025cd34
  // 0x0025ccd8: nop
  // 0x0025ccdc: addiu $v1, $zero, 2
}
