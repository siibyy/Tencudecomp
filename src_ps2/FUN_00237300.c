// Tenchu Wrath of Heaven PS2 - FUN_00237300 size 64
int FUN_00237300(){
  // 0x00237300: lh $v1, 132($a1)
  // 0x00237304: slti $v0, $v1, 10000
  // 0x00237308: bne $v0, $zero, -> 0x00237328
  // 0x0023730c: nop
  // 0x00237310: slti $at, $v1, 10034
  // 0x00237314: beq $at, $zero, -> 0x00237328
  // 0x00237318: nop
  // 0x0023731c: addiu $v0, $zero, 1
  // 0x00237320: beq $zero, $zero, -> 0x00237374
  // 0x00237324: nop
  // 0x00237328: slti $at, $v1, 10041
  // 0x0023732c: beq $at, $zero, -> 0x00237340
  // 0x00237330: nop
  // 0x00237334: addiu $v0, $zero, 3
  // 0x00237338: beq $zero, $zero, -> 0x00237374
  // 0x0023733c: nop
}
