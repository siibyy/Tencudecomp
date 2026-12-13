// Tenchu Wrath of Heaven PS2 - FUN_00340950 size 64
int FUN_00340950(){
  // 0x00340950: addiu $sp, $sp, -48
  // 0x00340954: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00340958: VU/COP2 0x7fb10010
  // 0x0034095c: VU/COP2 0x7fb00000
  // 0x00340960: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00340964: lui $a0, 0x0034
  // 0x00340968: addiu $a0, $a0, 2928
  // 0x0034096c: addiu $a1, $zero, 23000
  // 0x00340970: addiu $a2, $zero, 3568
  // 0x00340974: lui $a3, 0x0047
  // 0x00340978: addiu $a3, $a3, 28688
  // 0x0034097c: jal 0x002e37c0
  // 0x00340980: nop
  // 0x00340984: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00340988: beq $s0, $zero, -> 0x00340a38
  // 0x0034098c: nop
}
