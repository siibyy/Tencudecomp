// Tenchu Wrath of Heaven PS2 - FUN_0016A6C0 size 64
int FUN_0016A6C0(){
  // 0x0016a6c0: addiu $sp, $sp, -32
  // 0x0016a6c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0016a6c8: VU/COP2 0x7fb00000
  // 0x0016a6cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0016a6d0: sh $a1, 1356($a0)
  // 0x0016a6d4: addi $v0, $a1, -10000
  // 0x0016a6d8: sltiu $at, $v0, 53
  // 0x0016a6dc: beq $at, $zero, -> 0x0016a804
  // 0x0016a6e0: nop
  // 0x0016a6e4: lui $v1, 0x0047
  // 0x0016a6e8: addiu $v1, $v1, -4704
  // 0x0016a6ec: sll $v0, $v0, 2
  // 0x0016a6f0: addu $v0, $v0, $v1
  // 0x0016a6f4: lw $v0, 0($v0)
  // 0x0016a6f8: jr $v0
  // 0x0016a6fc: nop
}
