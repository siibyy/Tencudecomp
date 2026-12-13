// Tenchu Wrath of Heaven PS2 - FUN_003125C0 size 64
int FUN_003125C0(){
  // 0x003125c0: addiu $sp, $sp, -32
  // 0x003125c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003125c8: VU/COP2 0x7fb00000
  // 0x003125cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003125d0: lh $v1, 8868($a0)
  // 0x003125d4: sltiu $at, $v1, 6
  // 0x003125d8: beq $at, $zero, -> 0x003127a8
  // 0x003125dc: nop
  // 0x003125e0: lui $a0, 0x0047
  // 0x003125e4: addiu $a0, $a0, 27648
  // 0x003125e8: sll $v1, $v1, 2
  // 0x003125ec: addu $v1, $v1, $a0
  // 0x003125f0: lw $v1, 0($v1)
  // 0x003125f4: jr $v1
  // 0x003125f8: nop
  // 0x003125fc: addiu $v1, $zero, 30
}
