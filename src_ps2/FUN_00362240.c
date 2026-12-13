// Tenchu Wrath of Heaven PS2 - FUN_00362240 size 64
int FUN_00362240(){
  // 0x00362240: addiu $sp, $sp, -16
  // 0x00362244: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00362248: lui $at, 0x0176
  // 0x0036224c: unknown op=0x20 raw=0x8023d8f8
  // 0x00362250: addiu $v0, $zero, 40
  // 0x00362254: bne $v1, $v0, -> 0x00362298
  // 0x00362258: nop
  // 0x0036225c: lw $a0, -31048($gp)
  // 0x00362260: jal 0x002a4890
  // 0x00362264: nop
  // 0x00362268: addiu $v1, $zero, 3
  // 0x0036226c: bne $v0, $v1, -> 0x00362298
  // 0x00362270: nop
  // 0x00362274: addiu $a0, $zero, 30
  // 0x00362278: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0036227c: addiu $a2, $zero, 1
}
