// Tenchu Wrath of Heaven PS2 - FUN_00103230 size 64
int FUN_00103230(){
  // 0x00103230: lui $v0, 0x1000
  // 0x00103234: addiu $a0, $zero, 1
  // 0x00103238: ori $v0, $v0, 0x3810
  // 0x0010323c: lui $v1, 0x1000
  // 0x00103240: sw $a0, 0($v0)
  // 0x00103244: ori $v1, $v1, 0x3820
  // 0x00103248: addiu $v0, $zero, 6
  // 0x0010324c: jr $ra
  // 0x00103250: sw $v0, 0($v1)
  // 0x00103254: nop
  // 0x00103258: addiu $sp, $sp, -32
  // 0x0010325c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00103260: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00103264: jal 0x00103330
  // 0x00103268: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010326c: beq $v0, $zero, -> 0x0010327c
}
