// Tenchu Wrath of Heaven PS2 - FUN_003043D0 size 64
int FUN_003043D0(){
  // 0x003043d0: addiu $sp, $sp, -16
  // 0x003043d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x003043d8: lw $v1, -28328($gp)
  // 0x003043dc: addiu $a0, $zero, 3
  // 0x003043e0: beq $v1, $a0, -> 0x003044c8
  // 0x003043e4: nop
  // 0x003043e8: addiu $v0, $zero, 2
  // 0x003043ec: beq $v1, $v0, -> 0x003044b0
  // 0x003043f0: nop
  // 0x003043f4: addiu $v0, $zero, 1
  // 0x003043f8: beq $v1, $v0, -> 0x00304490
  // 0x003043fc: nop
  // 0x00304400: beq $v1, $zero, -> 0x00304410
  // 0x00304404: nop
  // 0x00304408: beq $zero, $zero, -> 0x003044dc
  // 0x0030440c: nop
}
