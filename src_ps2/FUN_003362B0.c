// Tenchu Wrath of Heaven PS2 - FUN_003362B0 size 64
int FUN_003362B0(){
  // 0x003362b0: addiu $sp, $sp, -32
  // 0x003362b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003362b8: VU/COP2 0x7fb00000
  // 0x003362bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003362c0: lw $a0, -28464($gp)
  // 0x003362c4: jal 0x002b5e30
  // 0x003362c8: nop
  // 0x003362cc: sw $v0, -28464($gp)
  // 0x003362d0: lw $a0, -28464($gp)
  // 0x003362d4: addiu $a1, $zero, 1
  // 0x003362d8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x003362dc: jal 0x002b7550
  // 0x003362e0: nop
  // 0x003362e4: sw $v0, -28464($gp)
  // 0x003362e8: lw $a0, -28464($gp)
  // 0x003362ec: addiu $a1, $zero, 2
}
