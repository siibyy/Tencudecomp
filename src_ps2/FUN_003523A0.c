// Tenchu Wrath of Heaven PS2 - FUN_003523A0 size 64
int FUN_003523A0(){
  // 0x003523a0: addiu $sp, $sp, -32
  // 0x003523a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003523a8: VU/COP2 0x7fb00000
  // 0x003523ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003523b0: lw $v0, -28456($gp)
  // 0x003523b4: andi $v0, $v0, 0x0001
  // 0x003523b8: beq $v0, $zero, -> 0x003523e0
  // 0x003523bc: nop
  // 0x003523c0: lw $a0, 32($s0)
  // 0x003523c4: jal 0x002e5390
  // 0x003523c8: nop
  // 0x003523cc: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x003523d0: jal 0x002e3880
  // 0x003523d4: nop
  // 0x003523d8: beq $zero, $zero, -> 0x0035241c
  // 0x003523dc: nop
}
