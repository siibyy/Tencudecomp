// Tenchu Wrath of Heaven PS2 - FUN_00352220 size 64
int FUN_00352220(){
  // 0x00352220: addiu $sp, $sp, -32
  // 0x00352224: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00352228: VU/COP2 0x7fb00000
  // 0x0035222c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00352230: lw $v0, -28456($gp)
  // 0x00352234: andi $v0, $v0, 0x0001
  // 0x00352238: beq $v0, $zero, -> 0x00352260
  // 0x0035223c: nop
  // 0x00352240: lw $a0, 32($s0)
  // 0x00352244: jal 0x002e5390
  // 0x00352248: nop
  // 0x0035224c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00352250: jal 0x002e3880
  // 0x00352254: nop
  // 0x00352258: beq $zero, $zero, -> 0x0035229c
  // 0x0035225c: nop
}
