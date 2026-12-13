// Tenchu Wrath of Heaven PS2 - FUN_00193340 size 64
int FUN_00193340(){
  // 0x00193340: addiu $sp, $sp, -32
  // 0x00193344: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00193348: VU/COP2 0x7fb00000
  // 0x0019334c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00193350: unknown op=0x21 raw=0x8483002c
  // 0x00193354: beq $v1, $zero, -> 0x001933e4
  // 0x00193358: nop
  // 0x0019335c: lw $a0, -28464($gp)
  // 0x00193360: jal 0x002b5e30
  // 0x00193364: nop
  // 0x00193368: sw $v0, -28464($gp)
  // 0x0019336c: lw $a0, -28464($gp)
  // 0x00193370: addiu $a1, $zero, 1
  // 0x00193374: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00193378: jal 0x002b7550
  // 0x0019337c: nop
}
