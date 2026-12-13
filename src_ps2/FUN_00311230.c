// Tenchu Wrath of Heaven PS2 - FUN_00311230 size 64
int FUN_00311230(){
  // 0x00311230: addiu $sp, $sp, -32
  // 0x00311234: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00311238: VU/COP2 0x7fb00000
  // 0x0031123c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00311240: lw $a0, 4($a0)
  // 0x00311244: beq $a0, $zero, -> 0x00311254
  // 0x00311248: nop
  // 0x0031124c: jal 0x002e5390
  // 0x00311250: nop
  // 0x00311254: beq $s0, $zero, -> 0x00311268
  // 0x00311258: nop
  // 0x0031125c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00311260: jal 0x002e5390
  // 0x00311264: nop
  // 0x00311268: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0031126c: lq $s0, 0($sp) // PS2 128-bit
}
