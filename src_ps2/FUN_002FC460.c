// Tenchu Wrath of Heaven PS2 - FUN_002FC460 size 64
int FUN_002FC460(){
  // 0x002fc460: addiu $sp, $sp, -32
  // 0x002fc464: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fc468: VU/COP2 0x7fb00000
  // 0x002fc46c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fc470: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002fc474: jal 0x001010c0
  // 0x002fc478: nop
  // 0x002fc47c: nop
  // 0x002fc480: nop
  // 0x002fc484: nop
  // 0x002fc488: beq $s0, $v0, -> 0x002fc470
  // 0x002fc48c: nop
  // 0x002fc490: sw $zero, -27660($gp)
  // 0x002fc494: addiu $v1, $zero, 1
  // 0x002fc498: sw $v1, -27600($gp)
  // 0x002fc49c: sw $zero, -27596($gp)
}
