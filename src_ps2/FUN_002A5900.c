// Tenchu Wrath of Heaven PS2 - FUN_002A5900 size 64
int FUN_002A5900(){
  // 0x002a5900: addiu $sp, $sp, -32
  // 0x002a5904: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002a5908: VU/COP2 0x7fb00000
  // 0x002a590c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002a5910: lw $v0, 816($a0)
  // 0x002a5914: andi $v0, $v0, 0x0020
  // 0x002a5918: beq $v0, $zero, -> 0x002a5950
  // 0x002a591c: nop
  // 0x002a5920: addiu $a1, $zero, 1
  // 0x002a5924: jal 0x0023c250
  // 0x002a5928: nop
  // 0x002a592c: beq $v0, $zero, -> 0x002a5950
  // 0x002a5930: nop
  // 0x002a5934: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002a5938: addiu $a1, $zero, 1
  // 0x002a593c: jal 0x0023c280
}
