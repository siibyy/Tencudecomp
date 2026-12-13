// Tenchu Wrath of Heaven PS2 - FUN_00246910 size 64
int FUN_00246910(){
  // 0x00246910: addiu $sp, $sp, -96
  // 0x00246914: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00246918: lui $v0, 0x0024
  // 0x0024691c: addiu $v0, $v0, 26848
  // 0x00246920: sw $v0, 20($sp)
  // 0x00246924: lui $v0, 0x0164
  // 0x00246928: addiu $v0, $v0, -27648
  // 0x0024692c: sw $v0, 24($sp)
  // 0x00246930: addiu $v0, $zero, 4096
  // 0x00246934: sw $v0, 28($sp)
  // 0x00246938: addiu $v0, $gp, 0
  // 0x0024693c: sw $v0, 32($sp)
  // 0x00246940: addiu $v0, $zero, 20
  // 0x00246944: sw $v0, 36($sp)
  // 0x00246948: addiu $a0, $sp, 16
  // 0x0024694c: jal 0x0010cd60
}
