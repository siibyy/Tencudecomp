// Tenchu Wrath of Heaven PS2 - FUN_00103560 size 64
int FUN_00103560(){
  // 0x00103560: lui $v0, 0x1000
  // 0x00103564: addiu $a0, $zero, 1
  // 0x00103568: ori $v0, $v0, 0x3c10
  // 0x0010356c: lui $v1, 0x1000
  // 0x00103570: sw $a0, 0($v0)
  // 0x00103574: ori $v1, $v1, 0x3c20
  // 0x00103578: addiu $v0, $zero, 6
  // 0x0010357c: jr $ra
  // 0x00103580: sw $v0, 0($v1)
  // 0x00103584: nop
  // 0x00103588: addiu $sp, $sp, -32
  // 0x0010358c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00103590: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00103594: jal 0x00103660
  // 0x00103598: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010359c: beq $v0, $zero, -> 0x001035ac
}
