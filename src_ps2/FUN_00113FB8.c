// Tenchu Wrath of Heaven PS2 - FUN_00113FB8 size 64
int FUN_00113FB8(){
  // 0x00113fb8: addiu $sp, $sp, -16
  // 0x00113fbc: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00113fc0: jal 0x00113f40
  // 0x00113fc4: nop
  // 0x00113fc8: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00113fcc: jr $ra
  // 0x00113fd0: addiu $sp, $sp, 16
  // 0x00113fd4: nop
  // 0x00113fd8: lui $v0, 0x0038
  // 0x00113fdc: addiu $sp, $sp, -48
  // 0x00113fe0: lw $v1, -22952($v0)
  // 0x00113fe4: daddu $a2, $a0, $zero // 64-bit PS2
  // 0x00113fe8: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00113fec: bgez $v1, -> 0x00113ffc
  // 0x00113ff0: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00113ff4: beq $zero, $zero, -> 0x001140b8
}
