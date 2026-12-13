// Tenchu Wrath of Heaven PS2 - FUN_00246840 size 64
int FUN_00246840(){
  // 0x00246840: addiu $sp, $sp, -16
  // 0x00246844: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00246848: sw $zero, -28776($gp)
  // 0x0024684c: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00246850: jal 0x0010d1e0
  // 0x00246854: nop
  // 0x00246858: lw $a1, -28788($gp)
  // 0x0024685c: lui $a0, 0x004f
  // 0x00246860: addiu $a0, $a0, 25536
  // 0x00246864: jal 0x00101d68
  // 0x00246868: nop
  // 0x0024686c: sw $zero, -28776($gp)
  // 0x00246870: addiu $v1, $zero, 1
  // 0x00246874: lw $v0, -28788($gp)
  // 0x00246878: unknown op=0x00 raw=0x00621023
  // 0x0024687c: sw $v0, -28788($gp)
}
