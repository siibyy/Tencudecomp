// Tenchu Wrath of Heaven PS2 - FUN_003284C0 size 64
int FUN_003284C0(){
  // 0x003284c0: addiu $v1, $zero, 3
  // 0x003284c4: unknown op=0x29 raw=0xa4830152
  // 0x003284c8: jr $ra
  // 0x003284cc: nop
  // 0x003284d0: addiu $sp, $sp, -96
  // 0x003284d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003284d8: VU/COP2 0x7fb20030
  // 0x003284dc: VU/COP2 0x7fb10020
  // 0x003284e0: VU/COP2 0x7fb00010
  // 0x003284e4: unknown op=0x39 raw=0xe7b50004
  // 0x003284e8: unknown op=0x39 raw=0xe7b40000
  // 0x003284ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003284f0: lw $v0, -28456($gp)
  // 0x003284f4: andi $v0, $v0, 0x0001
  // 0x003284f8: bne $v0, $zero, -> 0x00328524
  // 0x003284fc: nop
}
