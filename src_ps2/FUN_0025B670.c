// Tenchu Wrath of Heaven PS2 - FUN_0025B670 size 64
int FUN_0025B670(){
  // 0x0025b670: addiu $sp, $sp, -32
  // 0x0025b674: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0025b678: VU/COP2 0x7fb00000
  // 0x0025b67c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0025b680: addiu $a0, $s0, 32
  // 0x0025b684: jal 0x00267e50
  // 0x0025b688: nop
  // 0x0025b68c: addiu $a0, $s0, 32
  // 0x0025b690: jal 0x00260030
  // 0x0025b694: nop
  // 0x0025b698: addiu $a0, $s0, 32
  // 0x0025b69c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0025b6a0: lui $v0, 0x000d
  // 0x0025b6a4: ori $v1, $v0, 0x2de4
  // 0x0025b6a8: lui $v0, 0x0176
  // 0x0025b6ac: addiu $v0, $v0, -9936
}
