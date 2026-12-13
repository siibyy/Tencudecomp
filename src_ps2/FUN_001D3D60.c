// Tenchu Wrath of Heaven PS2 - FUN_001D3D60 size 64
int FUN_001D3D60(){
  // 0x001d3d60: addiu $sp, $sp, -32
  // 0x001d3d64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d3d68: VU/COP2 0x7fb00000
  // 0x001d3d6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d3d70: lw $a0, -28464($gp)
  // 0x001d3d74: jal 0x002b5e30
  // 0x001d3d78: nop
  // 0x001d3d7c: sw $v0, -28464($gp)
  // 0x001d3d80: lw $a0, -28464($gp)
  // 0x001d3d84: addiu $a1, $zero, 1
  // 0x001d3d88: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001d3d8c: jal 0x002b7550
  // 0x001d3d90: nop
  // 0x001d3d94: sw $v0, -28464($gp)
  // 0x001d3d98: lw $a0, -28464($gp)
  // 0x001d3d9c: addiu $a1, $zero, 4
}
