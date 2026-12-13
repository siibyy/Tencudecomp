// Tenchu Wrath of Heaven PS2 - FUN_002AC6F0 size 64
int FUN_002AC6F0(){
  // 0x002ac6f0: addiu $sp, $sp, -32
  // 0x002ac6f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ac6f8: VU/COP2 0x7fb00000
  // 0x002ac6fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ac700: addiu $v0, $zero, 9
  // 0x002ac704: sw $v0, 760($a0)
  // 0x002ac708: addiu $a1, $zero, 8
  // 0x002ac70c: jal 0x0023c280
  // 0x002ac710: nop
  // 0x002ac714: addiu $v1, $zero, 10
  // 0x002ac718: unknown op=0x29 raw=0xa60302f2
  // 0x002ac71c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002ac720: lq $s0, 0($sp) // PS2 128-bit
  // 0x002ac724: addiu $sp, $sp, 32
  // 0x002ac728: jr $ra
  // 0x002ac72c: nop
}
