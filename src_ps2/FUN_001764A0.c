// Tenchu Wrath of Heaven PS2 - FUN_001764A0 size 64
int FUN_001764A0(){
  // 0x001764a0: addiu $sp, $sp, -16
  // 0x001764a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001764a8: lw $a0, -29196($gp)
  // 0x001764ac: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001764b0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001764b4: jal 0x001024f0
  // 0x001764b8: nop
  // 0x001764bc: lw $a1, -29196($gp)
  // 0x001764c0: unknown op=0x24 raw=0x90a40000
  // 0x001764c4: andi $v0, $zero, 0x0001
  // 0x001764c8: sll $v1, $v0, 6
  // 0x001764cc: addiu $v0, $zero, -65
  // 0x001764d0: unknown op=0x00 raw=0x00821024
  // 0x001764d4: or $v0, $v0, $v1
  // 0x001764d8: unknown op=0x28 raw=0xa0a20000
  // 0x001764dc: lw $a1, -29196($gp)
}
