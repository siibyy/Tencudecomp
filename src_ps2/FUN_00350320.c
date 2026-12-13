// Tenchu Wrath of Heaven PS2 - FUN_00350320 size 64
int FUN_00350320(){
  // 0x00350320: addiu $sp, $sp, -48
  // 0x00350324: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00350328: VU/COP2 0x7fb10010
  // 0x0035032c: VU/COP2 0x7fb00000
  // 0x00350330: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00350334: lui $a0, 0x0035
  // 0x00350338: addiu $a0, $a0, -608
  // 0x0035033c: addiu $a1, $zero, 23000
  // 0x00350340: addiu $a2, $zero, 112
  // 0x00350344: lui $a3, 0x0047
  // 0x00350348: addiu $a3, $a3, 28880
  // 0x0035034c: jal 0x002e37c0
  // 0x00350350: nop
  // 0x00350354: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00350358: lui $v1, 0x0035
  // 0x0035035c: addiu $v1, $v1, -496
}
