// Tenchu Wrath of Heaven PS2 - FUN_00265D30 size 64
int FUN_00265D30(){
  // 0x00265d30: addiu $sp, $sp, -16
  // 0x00265d34: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00265d38: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00265d3c: lhu $t0, 216($a0)
  // 0x00265d40: lw $a0, 52($a0)
  // 0x00265d44: lw $a3, 76($v0)
  // 0x00265d48: jal 0x00260e30
  // 0x00265d4c: nop
  // 0x00265d50: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00265d54: addiu $sp, $sp, 16
  // 0x00265d58: jr $ra
  // 0x00265d5c: nop
  // 0x00265d60: addiu $v0, $zero, 1
  // 0x00265d64: lwc2 $vf1, 100($a0) // VU PS2
  // 0x00265d68: lui $v1, 0x471c
  // 0x00265d6c: ori $v1, $v1, 0x4000
}
